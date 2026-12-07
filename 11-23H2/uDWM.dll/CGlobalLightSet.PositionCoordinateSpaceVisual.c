/*
 * XREFs of ?PositionCoordinateSpaceVisual@CGlobalLightSet@@AEAAJXZ
 * Callers:
 *     ?CreateCoordinateSpaceVisual@CGlobalLightSet@@AEAAJXZ
 *     ?SettingsChange@CWindowList@@AEAAJPEBUMILCMD_DWM_REDIRECTION_NOTIFYSETTINGSCHANGE@@@Z
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetOffset@CVisual@@QEAAXPEBUtagPOINT@@@Z
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CGlobalLightSet::PositionCoordinateSpaceVisual(CGlobalLightSet *this)
{
  __int64 v2; // rdi
  __int64 (__fastcall ***v3)(_QWORD, GUID *, __int64 *); // rdi
  __int64 (__fastcall *v4)(_QWORD, GUID *, __int64 *); // rbx
  int v5; // eax
  unsigned int v6; // ebx
  int v7; // ebx
  int v8; // r15d
  int v9; // edi
  int v10; // r12d
  __int64 v11; // rax
  int v12; // r14d
  int v13; // eax
  int v14; // edx
  __int64 v16; // rdx
  float v17[4]; // [rsp+20h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+28h]
  __int64 *v19; // [rsp+60h] [rbp+30h] BYREF
  struct tagPOINT v20; // [rsp+68h] [rbp+38h] BYREF

  v2 = *((_QWORD *)this + 12);
  if ( !v2 )
  {
    return 0LL;
  }
  v19 = 0LL;
  v3 = *(__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))(v2 + 256);
  v4 = **v3;
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v19);
  v5 = v4(v3, &GUID_117e202d_a859_4c89_873b_c2aa566788e3, (__int64 *)&v19);
  v6 = v5;
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      380LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\globallightset.cpp",
      (const char *)(unsigned int)v5);
  }
  else
  {
    v7 = *((_DWORD *)CDesktopManager::s_pDesktopManagerInstance + 97);
    v8 = *((_DWORD *)CDesktopManager::s_pDesktopManagerInstance + 99);
    v9 = *((_DWORD *)CDesktopManager::s_pDesktopManagerInstance + 98);
    v10 = *((_DWORD *)CDesktopManager::s_pDesktopManagerInstance + 100);
    v11 = *v19;
    v17[0] = (float)v7;
    v17[1] = (float)v9;
    v17[2] = 0.0;
    v12 = (*(__int64 (__fastcall **)(__int64 *, float *))(v11 + 168))(v19, v17);
    if ( v12 < 0 )
    {
      v16 = 387LL;
    }
    else
    {
      v13 = 0;
      if ( v8 >= 0 )
      {
        v13 = v8;
      }
      v14 = 0;
      if ( v10 >= 0 )
      {
        v14 = v10;
      }
      v12 = (*(__int64 (__fastcall **)(__int64 *, unsigned __int64))(*v19 + 288))(
              v19,
              _mm_unpacklo_ps((__m128)COERCE_UNSIGNED_INT((float)v13), (__m128)COERCE_UNSIGNED_INT((float)v14)).m128_u64[0]);
      if ( v12 >= 0 )
      {
        v20.x = -v7;
        v20.y = -v9;
        CVisual::SetOffset(*((struct tagPOINT **)this + 13), &v20);
        Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v19);
        return 0LL;
      }
      v16 = 389LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v16,
      (__int64)"clientcore\\windows\\dwm\\udwm\\globallightset.cpp",
      (const char *)(unsigned int)v12);
    v6 = v12;
  }
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v19);
  return v6;
}
