/*
 * XREFs of ?_GetFolderTypeDescription@CDefView@@AEAAJPEAPEAUIFolderTypeDescription@@@Z @ 0x18023BD44
 * Callers:
 *     ?_CallCBWithFolderTypeFallback@CDefView@@AEAAJI_K_J@Z @ 0x180237ED4 (-_CallCBWithFolderTypeFallback@CDefView@@AEAAJI_K_J@Z.c)
 * Callees:
 *     ?_GetOrCreateFolderTypeDescription@@YAJU_GUID@@AEBU1@PEAPEAX@Z @ 0x1800C1B90 (-_GetOrCreateFolderTypeDescription@@YAJU_GUID@@AEBU1@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CDefView::_GetFolderTypeDescription(CDefView *this, struct IFolderTypeDescription **a2)
{
  __int128 v3; // xmm0
  __int64 v4; // rcx
  int FolderTypeDescription; // ebx
  struct _GUID v8; // [rsp+30h] [rbp-29h] BYREF
  IUnknown *ppunk; // [rsp+40h] [rbp-19h] BYREF
  IUnknown *punk; // [rsp+48h] [rbp-11h] BYREF
  LPVOID pv[2]; // [rsp+50h] [rbp-9h] BYREF
  void *ppvOut[2]; // [rsp+60h] [rbp+7h] BYREF
  __int128 v13; // [rsp+70h] [rbp+17h] BYREF
  struct _GUID v14; // [rsp+80h] [rbp+27h] BYREF

  *a2 = 0LL;
  v3 = *(_OWORD *)((char *)this + 424);
  v4 = *((_QWORD *)this + 106);
  v13 = v3;
  if ( v4 )
  {
    (*(void (__fastcall **)(__int64, __int64, _QWORD, __int128 *))(*(_QWORD *)v4 + 24LL))(v4, 94LL, 0LL, &v13);
    v3 = v13;
  }
  *(_OWORD *)ppvOut = v3;
  FolderTypeDescription = _GetOrCreateFolderTypeDescription(
                            (struct _GUID *)ppvOut,
                            &GUID_e2ba9629_b18f_4e3a_aba5_42d879e79c80,
                            (void **)&ppunk);
  if ( FolderTypeDescription >= 0 )
  {
    if ( IUnknown_QueryService(
           *((IUnknown **)this + 70),
           &IID_IFolderTypeModifier,
           &GUID_04ba120e_ad52_4a2d_9807_2da178d0c3e1,
           ppvOut) >= 0 )
    {
      if ( (*(int (__fastcall **)(void *, LPVOID *))(*(_QWORD *)ppvOut[0] + 24LL))(ppvOut[0], pv) >= 0 )
      {
        if ( ((int (__fastcall *)(IUnknown *, LPVOID, struct _GUID *))ppunk->lpVtbl[1].AddRef)(ppunk, pv[0], &v14) >= 0 )
        {
          v8 = v14;
          if ( (int)_GetOrCreateFolderTypeDescription(&v8, &GUID_e2ba9629_b18f_4e3a_aba5_42d879e79c80, (void **)&punk) >= 0 )
          {
            IUnknown_Set(&ppunk, punk);
            ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
          }
        }
        CoTaskMemFree(pv[0]);
      }
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut[0] + 16LL))(ppvOut[0]);
    }
    FolderTypeDescription = ((__int64 (__fastcall *)(IUnknown *, GUID *, struct IFolderTypeDescription **))ppunk->lpVtbl->QueryInterface)(
                              ppunk,
                              &GUID_e2ba9629_b18f_4e3a_aba5_42d879e79c80,
                              a2);
    ((void (__fastcall *)(IUnknown *))ppunk->lpVtbl->Release)(ppunk);
  }
  return (unsigned int)FolderTypeDescription;
}
