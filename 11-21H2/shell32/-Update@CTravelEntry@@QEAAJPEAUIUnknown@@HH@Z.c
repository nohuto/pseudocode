/*
 * XREFs of ?Update@CTravelEntry@@QEAAJPEAUIUnknown@@HH@Z @ 0x1800B46DC
 * Callers:
 *     ?UpdateEntry@CTravelLog@@UEAAJPEAUIUnknown@@HH@Z @ 0x1800B4250 (-UpdateEntry@CTravelLog@@UEAAJPEAUIUnknown@@HH@Z.c)
 *     ?InsertEntry@CTravelLog@@UEAAJPEAUIUnknown@@PEAUITravelLogEntry@@H0PEAPEAU3@@Z @ 0x1803FC1D0 (-InsertEntry@CTravelLog@@UEAAJPEAUIUnknown@@PEAUITravelLogEntry@@H0PEAPEAU3@@Z.c)
 *     ?Update@CTravelEntry@@UEAAJPEAUIUnknown@@H@Z @ 0x1803FCEF0 (-Update@CTravelEntry@@UEAAJPEAUIUnknown@@H@Z.c)
 * Callees:
 *     ?_Reset@CTravelEntry@@IEAAXXZ @ 0x1800B43DC (-_Reset@CTravelEntry@@IEAAXXZ.c)
 *     ?_PersistHistoryToStream@CTravelEntry@@IEAAJPEAUIPersistHistory@@PEAPEAUIStream@@H@Z @ 0x1800B4480 (-_PersistHistoryToStream@CTravelEntry@@IEAAJPEAUIPersistHistory@@PEAPEAUIStream@@H@Z.c)
 *     ?_GetGlobalHandleForStream@CTravelEntry@@IEAAJPEAUIStream@@PEAPEAX@Z @ 0x1800B4520 (-_GetGlobalHandleForStream@CTravelEntry@@IEAAJPEAUIStream@@PEAPEAX@Z.c)
 *     ??$SafeRelease@UIStream@@@@YAXPEAPEAUIStream@@@Z @ 0x1800B46A4 (--$SafeRelease@UIStream@@@@YAXPEAPEAUIStream@@@Z.c)
 *     ?_UpdateFromTLClient@CTravelEntry@@IEAAJPEAUIUnknown@@PEAPEAUIStream@@H@Z @ 0x1800B9E68 (-_UpdateFromTLClient@CTravelEntry@@IEAAJPEAUIUnknown@@PEAPEAUIStream@@H@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CTravelEntry::Update(void **this, struct IUnknown *a2, __int64 a3, __int64 a4)
{
  int v4; // esi
  int v5; // r14d
  __int64 v8; // rdx
  int GlobalHandleForStream; // ebx
  __int64 v10; // r8
  __int64 v11; // r9
  __int64 v12; // rcx
  struct IStream *v13; // rdx
  struct IPersistHistory *v15; // rdx
  struct IStream *v16; // [rsp+20h] [rbp-20h] BYREF
  struct IPersistHistory *v17; // [rsp+28h] [rbp-18h] BYREF

  v4 = a4;
  v5 = a3;
  if ( *((_DWORD *)this + 9) != 3 )
  {
    CTravelEntry::_Reset((CTravelEntry *)this, (__int64)a2, a3, a4);
    v16 = 0LL;
    GlobalHandleForStream = CTravelEntry::_UpdateFromTLClient((CTravelEntry *)this, a2, &v16, v4);
    if ( GlobalHandleForStream )
      goto LABEL_11;
    GlobalHandleForStream = ((__int64 (__fastcall *)(struct IUnknown *, GUID *, struct IPersistHistory **))a2->lpVtbl->QueryInterface)(
                              a2,
                              &GUID_91a565c1_e38f_11d0_94bf_00a0c9055cbf,
                              &v17);
    if ( GlobalHandleForStream < 0 )
      goto LABEL_18;
    if ( v5 )
    {
      v15 = v17;
      *((_DWORD *)this + 9) = 2;
      GlobalHandleForStream = CTravelEntry::_PersistHistoryToStream((CTravelEntry *)v12, v15, &v16, v5);
      if ( GlobalHandleForStream < 0 )
      {
        GlobalHandleForStream = ((__int64 (__fastcall *)(struct IPersistHistory *, char *))v17->lpVtbl->GetPositionCookie)(
                                  v17,
                                  (char *)this + 76);
        v12 = 0LL;
      }
      else
      {
        v12 = 1LL;
      }
      *((_DWORD *)this + 12) = v12;
    }
    else
    {
      *((_DWORD *)this + 9) = v4 != 0 ? 4 : 1;
      v13 = v16;
      if ( v16 )
      {
LABEL_9:
        GlobalHandleForStream = CTravelEntry::_GetGlobalHandleForStream((CTravelEntry *)v12, v13, this + 8);
LABEL_10:
        ((void (__fastcall *)(struct IPersistHistory *))v17->lpVtbl->Release)(v17);
LABEL_11:
        if ( GlobalHandleForStream >= 0 )
        {
LABEL_12:
          SafeRelease<IStream>((__int64 *)&v16);
          return (unsigned int)GlobalHandleForStream;
        }
LABEL_18:
        CTravelEntry::_Reset((CTravelEntry *)this, v8, v10, v11);
        goto LABEL_12;
      }
      GlobalHandleForStream = CTravelEntry::_PersistHistoryToStream((CTravelEntry *)v12, v17, &v16, 0);
    }
    if ( GlobalHandleForStream < 0 )
      goto LABEL_10;
    v13 = v16;
    if ( !v16 )
      goto LABEL_10;
    goto LABEL_9;
  }
  return 0LL;
}
