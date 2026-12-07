/*
 * XREFs of ndisSriovInterfaceReadVfConfigBlock
 * Callers:
 *     <none>
 * Callees:
 *     ?ndisQuerySetMiniport@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_CO_VC_PTR_BLOCK@@PEAU_NDIS_OID_REQUEST@@EPEAU_NDIS_FILTER_BLOCK@@@Z
 *     __security_check_cookie
 *     memmove
 *     memset
 *     WPP_RECORDER_SF_q
 *     WPP_RECORDER_SF_qL
 */

__int64 __fastcall ndisSriovInterfaceReadVfConfigBlock(
        struct _NDIS_MINIPORT_BLOCK *a1,
        __int16 a2,
        unsigned int a3,
        void *a4,
        size_t Size)
{
  unsigned int *Pool2; // rax
  unsigned int *v10; // rbx
  unsigned int v11; // edi
  struct _NDIS_OID_REQUEST v13; // [rsp+40h] [rbp-C0h] BYREF

  memset(&v13, 0, 0xF8uLL);
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0x1Au,
      0x5Du,
      (LPGUID)&WPP_8bdee05f76073f9a92e843a96fd0a7a9_Traceguids,
      a1);
  }
  Pool2 = (unsigned int *)ExAllocatePool2(POOL_FLAG_NON_PAGED, (unsigned int)(Size + 20), 'oiDN');
  v10 = Pool2;
  if ( Pool2 )
  {
    *((_BYTE *)Pool2 + 1) = 1;
    *(_BYTE *)Pool2 = 0x80;
    *((_WORD *)Pool2 + 1) = 20;
    Pool2[4] = 20;
    *((_WORD *)Pool2 + 2) = a2;
    Pool2[2] = a3;
    Pool2[3] = Size;
    memset(&v13, 0, 0xF8uLL);
    *(_DWORD *)&v13.NdisReserved[16] |= 8u;
    *(_QWORD *)&v13.NdisReserved[32] = &ndisIntReqGeneric;
    EtwActivityIdControl(3u, (LPGUID)&v13.NdisReserved[96]);
    v13.Header = (NDIS_OBJECT_HEADER)15466902;
    *(_QWORD *)&v13.RequestType = 12LL;
    v13.DATA.QUERY_INFORMATION.Oid = 66131;
    v13.DATA.QUERY_INFORMATION.InformationBuffer = v10;
    v13.DATA.QUERY_INFORMATION.InformationBufferLength = Size + 20;
    *(_QWORD *)&v13.DATA.METHOD_INFORMATION.OutputBufferLength = (unsigned int)(Size + 20);
    v11 = ndisQuerySetMiniport(a1, 0LL, &v13, 0, 0LL);
    if ( !v11 )
    {
      memmove(a4, (char *)v10 + v10[4], (unsigned int)Size);
    }
    ExFreePoolWithTag(v10, 0);
  }
  else
  {
    v11 = -1073741670;
  }
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qL(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0x1Au,
      0x5Eu,
      (LPGUID)&WPP_8bdee05f76073f9a92e843a96fd0a7a9_Traceguids,
      a1,
      v11);
  }
  return v11;
}
