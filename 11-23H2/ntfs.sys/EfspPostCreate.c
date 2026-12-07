/*
 * XREFs of EfspPostCreate
 * Callers:
 *     EfsFilePostCreate
 * Callees:
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     EdpEnforcementLog_AutomaticEncryption
 *     EdpEnforcementLog_FileAccessDenied
 *     EfsFindInCache
 *     EfspHasPrivilege
 *     EfspPostCreateActionNeedsData
 *     EfspPostCreateImpersonateAndGetData
 *     EfspPostCreatePrepareAndSendFsctl
 *     EfspTraceLogAssert
 *     EfsRefreshCache
 */

__int64 __fastcall EfspPostCreate(
        _DEVICE_OBJECT *a1,
        _DEVICE_OBJECT *a2,
        _IRP *a3,
        __int64 a4,
        void *a5,
        char a6,
        __int64 a7,
        void ***a8,
        __int64 *a9,
        __int64 a10,
        SECURITY_IMPERSONATION_LEVEL a11,
        CLIENT_CALL_RETURN a12,
        char a13,
        int *a14,
        __int64 a15)
{
  int EcpListFromIrp; // edi
  _QWORD *v16; // r13
  __int64 v17; // r8
  BOOL v18; // esi
  int v19; // esi
  int v20; // esi
  __int64 v21; // rcx
  _QWORD *CurrentThreadTeb; // rax
  __int64 v23; // rcx
  __int64 v24; // r13
  unsigned __int16 *v25; // r13
  PVOID v26; // rax
  __int64 *v27; // rsi
  unsigned __int8 v29; // [rsp+50h] [rbp-128h]
  _BYTE v30[3]; // [rsp+51h] [rbp-127h] BYREF
  int v31; // [rsp+54h] [rbp-124h] BYREF
  __int64 v32; // [rsp+58h] [rbp-120h] BYREF
  __int64 v33; // [rsp+60h] [rbp-118h]
  __int64 v34; // [rsp+68h] [rbp-110h]
  void *v35; // [rsp+70h] [rbp-108h]
  PIRP Irp; // [rsp+78h] [rbp-100h]
  PVOID P; // [rsp+80h] [rbp-F8h] BYREF
  PVOID v38; // [rsp+88h] [rbp-F0h] BYREF
  CLIENT_CALL_RETURN v39; // [rsp+90h] [rbp-E8h]
  PECP_LIST EcpList; // [rsp+98h] [rbp-E0h] BYREF
  void *v41; // [rsp+A0h] [rbp-D8h]
  int *v42; // [rsp+A8h] [rbp-D0h]
  _DEVICE_OBJECT *v43; // [rsp+B0h] [rbp-C8h]
  _DEVICE_OBJECT *v44; // [rsp+B8h] [rbp-C0h]
  __int64 *v45; // [rsp+C0h] [rbp-B8h]
  _DEVICE_OBJECT *v46; // [rsp+C8h] [rbp-B0h]
  _DEVICE_OBJECT *v47; // [rsp+D0h] [rbp-A8h]
  _IRP *v48; // [rsp+D8h] [rbp-A0h]
  __int64 v49; // [rsp+E0h] [rbp-98h]
  __int64 *v50; // [rsp+E8h] [rbp-90h]
  __int64 v51; // [rsp+F0h] [rbp-88h]
  __int64 v52; // [rsp+F8h] [rbp-80h]
  __int128 v53; // [rsp+100h] [rbp-78h] BYREF
  _EVENT_DATA_DESCRIPTOR v54; // [rsp+110h] [rbp-68h] BYREF
  __int64 *v55; // [rsp+130h] [rbp-48h]
  int v56; // [rsp+138h] [rbp-40h]
  int v57; // [rsp+13Ch] [rbp-3Ch]

  v32 = a4;
  Irp = a3;
  v43 = a2;
  v44 = a1;
  v46 = a1;
  v47 = a2;
  v48 = a3;
  v35 = a5;
  v34 = a7;
  v49 = a7;
  v52 = a7;
  v45 = (__int64 *)a8;
  v50 = a9;
  v39.Pointer = a12.Pointer;
  v42 = a14;
  v51 = a15;
  v31 = 0;
  v53 = 0LL;
  v38 = 0LL;
  P = 0LL;
  EcpListFromIrp = 0;
  EcpList = 0LL;
  v30[0] = 0;
  v33 = 0LL;
  v29 = 0;
  v41 = 0LL;
  v16 = *(_QWORD **)(a15 + 8);
  if ( (*(_DWORD *)a15 & 0x40000000) == 0 )
  {
    v17 = *a9;
    v18 = 0;
    if ( *a8 && v17 && v16 )
    {
      v18 = EfsFindInCache(v16 + 2, *a8, v17, a10) != 0;
      a4 = v32;
    }
    if ( v18 )
    {
      goto LABEL_45;
    }
  }
  *(_DWORD *)a15 &= ~0x40000000u;
  v19 = *(_DWORD *)a15;
  if ( (*(_DWORD *)(*(_QWORD *)(a4 + 8) + 20LL) & 0x27) == 0 && (*(_DWORD *)a15 & 0x80000003) == 0x80000000 )
  {
    if ( v16 )
    {
      ExFreePoolWithTag(v16, 0);
      *(_QWORD *)(a15 + 8) = 0LL;
    }
    v19 = -2147483640;
    *(_DWORD *)a15 = -2147483640;
  }
  v20 = v19 & 0xFFFFFFF;
  LODWORD(v32) = v20;
  if ( !EfspPostCreateActionNeedsData(v20) )
  {
    goto LABEL_37;
  }
  if ( (unsigned int)(v20 - 1) > 1 )
  {
    v24 = v34;
  }
  else
  {
    if ( (*(_DWORD *)(a15 + 4) & 1) != 0 )
    {
      EcpListFromIrp = -1073741662;
      EfspTraceLogAssert(v21, 1, 453, -1073741662);
      goto LABEL_45;
    }
    CurrentThreadTeb = PsGetCurrentThreadTeb();
    if ( CurrentThreadTeb )
    {
      v23 = CurrentThreadTeb[740];
      v33 = v23;
    }
    else
    {
      v23 = v33;
    }
    v24 = v34;
    v29 = v23 == 3644083109LL;
  }
  EcpListFromIrp = FsRtlGetEcpListFromIrp(Irp, &EcpList);
  if ( EcpListFromIrp < 0 )
  {
    goto LABEL_45;
  }
  EcpListFromIrp = EfspPostCreateImpersonateAndGetData(
                     a15,
                     v35,
                     a11,
                     (__int64)EcpList,
                     v24,
                     v29,
                     v39,
                     (__int64)v30,
                     &P,
                     &v38);
  if ( (unsigned int)(v20 - 1) > 1 )
  {
    v25 = (unsigned __int16 *)(v52 + 88);
  }
  else
  {
    v25 = (unsigned __int16 *)(v24 + 88);
    EdpEnforcementLog_AutomaticEncryption(v25, *a9, EcpListFromIrp);
  }
  if ( EcpListFromIrp < 0 )
  {
    if ( (unsigned int)(v20 - 1) <= 1
      && EfspHasPrivilege(v35)
      && (unsigned int)dword_1C00A7228 > 5
      && tlgKeywordOn((__int64)&dword_1C00A7228, 0x200000000000LL) )
    {
      LODWORD(v32) = EcpListFromIrp;
      v55 = &v32;
      v56 = 4;
      v57 = 0;
      tlgWriteTransfer_EtwWriteTransfer(
        (__int64)&dword_1C00A7228,
        (unsigned __int8 *)dword_1C007FF11,
        0LL,
        0LL,
        3u,
        &v54);
    }
    if ( v20 == 4 )
    {
      EdpEnforcementLog_FileAccessDenied(v25, *a9, EcpListFromIrp);
    }
    goto LABEL_32;
  }
  if ( !v30[0] )
  {
LABEL_37:
    v26 = v41;
    if ( !a13 )
    {
      v26 = v38;
    }
    EcpListFromIrp = EfspPostCreatePrepareAndSendFsctl(
                       v44,
                       v43,
                       (__int64)Irp,
                       a15,
                       a6,
                       (int *)P,
                       (__int64)v26,
                       v42,
                       &v31,
                       &v53);
    if ( EcpListFromIrp >= 0 )
    {
      if ( v31 )
      {
        v27 = v45;
        if ( *v45 )
        {
          if ( (int)EfsRefreshCache(&v53, *v45, *a9, a10) >= 0 )
          {
            *v27 = 0LL;
            *a9 = 0LL;
          }
          EcpListFromIrp = 0;
        }
      }
    }
    goto LABEL_45;
  }
  if ( v20 != 4 || (*(_DWORD *)a15 & 0x20000000) == 0 )
  {
LABEL_32:
    EcpListFromIrp = -1073741790;
  }
LABEL_45:
  if ( P )
  {
    ExFreePoolWithTag(P, 0);
  }
  if ( v38 )
  {
    ExFreePoolWithTag(v38, 0);
  }
  return (unsigned int)EcpListFromIrp;
}
