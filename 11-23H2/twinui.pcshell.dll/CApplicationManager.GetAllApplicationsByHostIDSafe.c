/*
 * XREFs of ?GetAllApplicationsByHostIDSafe@CApplicationManager@@UEAAJ_KPEAPEAUIObjectArray@@@Z
 * Callers:
 *     ?GetAllApplicationsByHostId@CApplicationManager@@UEAAJ_KPEAPEAUIObjectArray@@@Z
 * Callees:
 *     ?GetImmersiveApplicationArraySafe@CApplicationManager@@UEAAJPEAPEAUIImmersiveApplicationArray@@@Z
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CApplicationManager::GetAllApplicationsByHostIDSafe(
        CApplicationManager *this,
        __int64 a2,
        struct IObjectArray **a3)
{
  CApplicationManager *v5; // rbx
  int ImmersiveApplicationArraySafe; // eax
  int v7; // ebx
  struct IImmersiveApplicationArray *v8; // rbx
  __int64 (__fastcall *v9)(struct IImmersiveApplicationArray *, GUID *, __int64 *); // rdi
  int v10; // eax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  __int64 v13; // [rsp+40h] [rbp+8h] BYREF
  struct IImmersiveApplicationArray *v14; // [rsp+50h] [rbp+18h] BYREF

  *a3 = 0LL;
  v14 = 0LL;
  v5 = (CApplicationManager *)((char *)this - 8);
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v14);
  ImmersiveApplicationArraySafe = CApplicationManager::GetImmersiveApplicationArraySafe(v5, &v14);
  v7 = ImmersiveApplicationArraySafe;
  if ( ImmersiveApplicationArraySafe < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      4352LL,
      (__int64)"pcshell\\twinui\\appmanager\\lib\\appmanager.cpp",
      (const char *)(unsigned int)ImmersiveApplicationArraySafe);
  }
  else
  {
    v13 = 0LL;
    v8 = v14;
    v9 = **(__int64 (__fastcall ***)(struct IImmersiveApplicationArray *, GUID *, __int64 *))v14;
    Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v13);
    v10 = v9(v8, &GUID_2e18eac3_3253_4bf0_be9f_38feb4360c34, &v13);
    v7 = v10;
    if ( v10 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        4354LL,
        (__int64)"pcshell\\twinui\\appmanager\\lib\\appmanager.cpp",
        (const char *)(unsigned int)v10);
    }
    else
    {
      v7 = (*(__int64 (__fastcall **)(__int64, __int64, struct IObjectArray **))(*(_QWORD *)v13 + 40LL))(v13, a2, a3);
      if ( v7 >= 0 )
      {
        v7 = 0;
      }
    }
    Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v13);
  }
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v14);
  return (unsigned int)v7;
}
