/*
 * XREFs of NetworkExperienceManager_CreateInstance @ 0x18004A300
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F98C (-InternalRelease@-$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059440 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall NetworkExperienceManager_CreateInstance(__int64 a1, _QWORD *a2)
{
  HRESULT v4; // eax
  unsigned __int32 v5; // ebx
  __int64 v7; // rdx
  int ppv; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  LPVOID v10; // [rsp+48h] [rbp+10h] BYREF

  *a2 = 0LL;
  v10 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)&v10);
  v4 = CoCreateInstance(
         &GUID_28bd0de4_6a02_47cf_adb0_0570623047b2,
         0LL,
         0x17u,
         &GUID_18368aef_0ed2_4f7a_94a5_20e6988c5224,
         &v10);
  v5 = v4;
  if ( v4 < 0 )
  {
    v7 = 667LL;
LABEL_6:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v7,
      (unsigned int)"shell\\twinui\\experiencemanagers\\lib\\factory.cpp",
      (const char *)(unsigned int)v4,
      ppv);
    goto LABEL_3;
  }
  v4 = (*(__int64 (__fastcall **)(LPVOID, __int64, _QWORD *))(*(_QWORD *)v10 + 24LL))(v10, a1, a2);
  v5 = v4;
  if ( v4 < 0 )
  {
    v7 = 669LL;
    goto LABEL_6;
  }
LABEL_3:
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)&v10);
  return v5;
}
