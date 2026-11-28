/*
 * XREFs of ?GetValue@CLockScreenBackground@Personalization@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x1801187F0
 * Callers:
 *     <none>
 * Callees:
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x180021228 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?_InitializeLockScreenInterfaces@CLockScreenBackground@Personalization@SystemSettings@@AEAAJXZ @ 0x180118C38 (-_InitializeLockScreenInterfaces@CLockScreenBackground@Personalization@SystemSettings@@AEAAJXZ.c)
 *     ?GetItemPath@@YAJPEAUIShellItem@@0PEAPEAG@Z @ 0x18018B448 (-GetItemPath@@YAJPEAUIShellItem@@0PEAPEAG@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall SystemSettings::Personalization::CLockScreenBackground::GetValue(
        SystemSettings::Personalization::CLockScreenBackground *this,
        struct IInspectable **a2)
{
  _RTL_CRITICAL_SECTION *v4; // rdi
  int ItemPath; // ebx
  struct IShellItem *v6; // rcx
  unsigned int v7; // r8d
  struct IShellItem *v8; // rcx
  LPVOID pv[4]; // [rsp+30h] [rbp-20h] BYREF
  struct IShellItem *v11; // [rsp+70h] [rbp+20h] BYREF
  _RTL_CRITICAL_SECTION *v12; // [rsp+78h] [rbp+28h]

  v4 = (_RTL_CRITICAL_SECTION *)((char *)this + 312);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 312));
  v12 = v4;
  *a2 = 0LL;
  if ( *((_QWORD *)this + 36) )
    ItemPath = 0;
  else
    ItemPath = SystemSettings::Personalization::CLockScreenBackground::_InitializeLockScreenInterfaces(this);
  v11 = 0LL;
  if ( ItemPath >= 0 )
  {
    ItemPath = (*(__int64 (__fastcall **)(_QWORD, _QWORD, struct IShellItem **, _QWORD, _QWORD))(**((_QWORD **)this + 37)
                                                                                               + 32LL))(
                 *((_QWORD *)this + 37),
                 0LL,
                 &v11,
                 0LL,
                 0LL);
    if ( ItemPath >= 0 )
    {
      pv[0] = 0LL;
      pv[1] = (LPVOID)-1LL;
      pv[2] = (LPVOID)-1LL;
      ItemPath = GetItemPath(v6, v11, (unsigned __int16 **)pv);
      if ( ItemPath >= 0 )
        ItemPath = SystemSettings::DataModel::PropValueHelper::CreateString((const WCHAR *)pv[0], a2, v7);
      if ( pv[0] )
        CoTaskMemFree(pv[0]);
    }
  }
  v8 = v11;
  if ( v11 )
  {
    v11 = 0LL;
    ((void (__fastcall *)(struct IShellItem *))v8->lpVtbl->Release)(v8);
  }
  if ( v4 )
    LeaveCriticalSection(v4);
  return (unsigned int)ItemPath;
}
