/*
 * XREFs of ?_ExtractCandidates@CMCEnumJob@@AEAAJXZ @ 0x18059DEF4
 * Callers:
 *     ?v_DoWork@CMCEnumJob@@UEAAXXZ @ 0x18059EDB0 (-v_DoWork@CMCEnumJob@@UEAAXXZ.c)
 * Callees:
 *     ?_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z @ 0x1800534F4 (-_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z.c)
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x18008F2D4 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     DSA_InsertItem @ 0x180099F60 (DSA_InsertItem.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?CanContinue@CMCJob@@IEAAHXZ @ 0x18059C7B8 (-CanContinue@CMCJob@@IEAAHXZ.c)
 */

__int64 __fastcall CMCEnumJob::_ExtractCandidates(CMCEnumJob *this, __int64 a2, __int64 a3)
{
  CMarshaledInterface *v4; // rcx
  int v5; // ebx
  struct _DSA *v6; // rcx
  int CanContinue; // eax
  unsigned int v8; // ecx
  __int64 v10; // [rsp+30h] [rbp-50h] BYREF
  void *v11; // [rsp+38h] [rbp-48h] BYREF
  _BYTE v12[8]; // [rsp+40h] [rbp-40h] BYREF
  __int128 pitem; // [rsp+48h] [rbp-38h] BYREF
  __int128 v14; // [rsp+60h] [rbp-20h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      (__int64)this,
      &Properties_MultiComplete_Query_Start,
      a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)&v14);
  v11 = 0LL;
  v4 = (CMCEnumJob *)((char *)this + 56);
  if ( *((_QWORD *)this + 7) )
  {
    v5 = CMarshaledInterface::_Unmarshal(v4, &GUID_00000001_0000_0000_c000_000000000046, &v11, 1);
    if ( v5 >= 0 )
    {
      v5 = (*(__int64 (__fastcall **)(void *, _QWORD, GUID *, __int64 *))(*(_QWORD *)v11 + 24LL))(
             v11,
             0LL,
             &GUID_32a3094f_0063_4370_9f1c_ca8cf131d631,
             &v10);
      if ( v5 >= 0 )
      {
        v5 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v10 + 40LL))(v10);
        if ( v5 >= 0 )
        {
LABEL_7:
          v5 = 0;
          while ( (unsigned int)CMCJob::CanContinue(this) && !v5 )
          {
            v5 = (*(__int64 (__fastcall **)(__int64, __int64, __int128 *, _BYTE *))(*(_QWORD *)v10 + 24LL))(
                   v10,
                   1LL,
                   &v14,
                   v12);
            if ( !v5 )
            {
              v6 = (struct _DSA *)*((_QWORD *)this + 8);
              ++g_cMCObjects;
              pitem = v14;
              if ( DSA_InsertItem(v6, 0x7FFFFFFF, &pitem) != -1 )
                goto LABEL_7;
              v5 = -2147024882;
              CoTaskMemFree((LPVOID)pitem);
              --g_cMCObjects;
            }
          }
        }
        IUnknown_RemoveBackReferences(v10);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
      }
      (*(void (__fastcall **)(void *))(*(_QWORD *)v11 + 16LL))(v11);
    }
  }
  else
  {
    v5 = -2147467259;
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      (__int64)v4,
      &Properties_MultiComplete_Query_Stop,
      a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)&v14);
  CanContinue = CMCJob::CanContinue(this);
  v8 = -2147467260;
  if ( CanContinue )
    return (unsigned int)v5;
  return v8;
}
