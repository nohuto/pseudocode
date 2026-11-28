/*
 * XREFs of EfspPostCreate @ 0x1C0299544
 * Callers:
 *     EfsFilePostCreate @ 0x1C0299210 (EfsFilePostCreate.c)
 * Callees:
 *     _tlgKeywordOn @ 0x1C000D8F0 (_tlgKeywordOn.c)
 *     _tlgWriteTransfer_EtwWriteTransfer @ 0x1C000D920 (_tlgWriteTransfer_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1C0037950 (__security_check_cookie.c)
 *     EfspHasPrivilege @ 0x1C006A2CC (EfspHasPrivilege.c)
 *     EfspPostCreateActionNeedsData @ 0x1C006A890 (EfspPostCreateActionNeedsData.c)
 *     EfspPostCreateImpersonateAndGetData @ 0x1C0299B54 (EfspPostCreateImpersonateAndGetData.c)
 *     EfspPostCreatePrepareAndSendFsctl @ 0x1C0299DE8 (EfspPostCreatePrepareAndSendFsctl.c)
 *     EfsFindInCache @ 0x1C029BA88 (EfsFindInCache.c)
 *     EfsRefreshCache @ 0x1C029C680 (EfsRefreshCache.c)
 *     EfspTraceLogAssert @ 0x1C029E1E4 (EfspTraceLogAssert.c)
 *     EdpEnforcementLog_AutomaticEncryption @ 0x1C02A31D8 (EdpEnforcementLog_AutomaticEncryption.c)
 *     EdpEnforcementLog_FileAccessDenied @ 0x1C02A3740 (EdpEnforcementLog_FileAccessDenied.c)
 */

__int64 __fastcall EfspPostCreate(
        __int64 a1,
        __int64 a2,
        _IRP *a3,
        __int64 a4,
        void *a5,
        char a6,
        __int64 a7,
        _QWORD *a8,
        _QWORD *a9,
        __int64 a10,
        unsigned int a11,
        __int64 a12,
        char a13,
        __int64 a14,
        __int64 a15)
{
  NTSTATUS EcpListFromIrp; // edi
  char *v16; // r12
  __int64 v17; // r8
  BOOL v18; // esi
  unsigned int v19; // esi
  int v20; // esi
  __int64 v21; // rcx
  _QWORD *CurrentThreadTeb; // rax
  __int64 v23; // rcx
  __int64 v24; // r12
  __int64 v25; // r12
  PVOID v26; // rax
  _QWORD *v27; // rsi
  bool v29; // [rsp+50h] [rbp-128h]
  _BYTE v30[3]; // [rsp+51h] [rbp-127h] BYREF
  int v31; // [rsp+54h] [rbp-124h] BYREF
  __int64 v32; // [rsp+58h] [rbp-120h] BYREF
  __int64 v33; // [rsp+60h] [rbp-118h]
  __int64 v34; // [rsp+68h] [rbp-110h]
  void *v35; // [rsp+70h] [rbp-108h]
  PIRP Irp; // [rsp+78h] [rbp-100h]
  PVOID P; // [rsp+80h] [rbp-F8h] BYREF
  PVOID v38; // [rsp+88h] [rbp-F0h] BYREF
  __int64 v39; // [rsp+90h] [rbp-E8h]
  PECP_LIST EcpList; // [rsp+98h] [rbp-E0h] BYREF
  void *v41; // [rsp+A0h] [rbp-D8h]
  __int64 v42; // [rsp+A8h] [rbp-D0h]
  __int64 v43; // [rsp+B0h] [rbp-C8h]
  __int64 v44; // [rsp+B8h] [rbp-C0h]
  _QWORD *v45; // [rsp+C0h] [rbp-B8h]
  __int64 v46; // [rsp+C8h] [rbp-B0h]
  __int64 v47; // [rsp+D0h] [rbp-A8h]
  _IRP *v48; // [rsp+D8h] [rbp-A0h]
  __int64 v49; // [rsp+E0h] [rbp-98h]
  _QWORD *v50; // [rsp+E8h] [rbp-90h]
  __int64 v51; // [rsp+F0h] [rbp-88h]
  __int64 v52; // [rsp+F8h] [rbp-80h]
  __int128 v53; // [rsp+100h] [rbp-78h] BYREF
  _BYTE v54[32]; // [rsp+110h] [rbp-68h] BYREF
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
  v45 = a8;
  v50 = a9;
  v39 = a12;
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
  v16 = *(char **)(a15 + 8);
  if ( (*(_DWORD *)a15 & 0x40000000) == 0 )
  {
    v17 = *a9;
    v18 = 0;
    if ( *a8 && v17 && v16 )
    {
      v18 = (unsigned __int8)EfsFindInCache(v16 + 16, *a8, v17, a10) != 0;
      a4 = v32;
    }
    if ( v18 )
      goto LABEL_45;
  }
  v19 = *(_DWORD *)a15 & 0xBFFFFFFF;
  *(_DWORD *)a15 = v19;
  if ( (*(_DWORD *)(*(_QWORD *)(a4 + 8) + 20LL) & 0x27) == 0 && (v19 & 0x80000003) == 0x80000000 )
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
    goto LABEL_37;
  if ( (unsigned int)(v20 - 1) > 1 )
  {
    v24 = v34;
  }
  else
  {
    if ( (*(_DWORD *)(a15 + 4) & 1) != 0 )
    {
      EcpListFromIrp = -1073741662;
      EfspTraceLogAssert(v21, 1LL, 453LL, 3221225634LL);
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
    goto LABEL_45;
  EcpListFromIrp = EfspPostCreateImpersonateAndGetData(a15, v35, a11, EcpList, v24, v29, v39, v30, &P, &v38);
  if ( (unsigned int)(v20 - 1) > 1 )
  {
    v25 = v52 + 88;
  }
  else
  {
    v25 = v24 + 88;
    EdpEnforcementLog_AutomaticEncryption(v25, *a9, (unsigned int)EcpListFromIrp);
  }
  if ( EcpListFromIrp < 0 )
  {
    if ( (unsigned int)(v20 - 1) <= 1
      && EfspHasPrivilege(v35)
      && (unsigned int)dword_1C00A3200 > 5
      && tlgKeywordOn((__int64)&dword_1C00A3200, 0x200000000000LL) )
    {
      LODWORD(v32) = EcpListFromIrp;
      v55 = &v32;
      v56 = 4;
      v57 = 0;
      tlgWriteTransfer_EtwWriteTransfer(
        (__int64)&dword_1C00A3200,
        (unsigned __int8 *)dword_1C007D190,
        0LL,
        0LL,
        3u,
        (PEVENT_DATA_DESCRIPTOR)v54);
    }
    if ( v20 == 4 )
      EdpEnforcementLog_FileAccessDenied(v25, *a9, (unsigned int)EcpListFromIrp);
    goto LABEL_32;
  }
  if ( !v30[0] )
  {
LABEL_37:
    v26 = v41;
    if ( !a13 )
      v26 = v38;
    EcpListFromIrp = EfspPostCreatePrepareAndSendFsctl(
                       v44,
                       v43,
                       (_DWORD)Irp,
                       a15,
                       a6,
                       (__int64)P,
                       (__int64)v26,
                       v42,
                       (__int64)&v31,
                       (__int64)&v53);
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
LABEL_32:
    EcpListFromIrp = -1073741790;
LABEL_45:
  if ( P )
    ExFreePoolWithTag(P, 0);
  if ( v38 )
    ExFreePoolWithTag(v38, 0);
  return (unsigned int)EcpListFromIrp;
}
