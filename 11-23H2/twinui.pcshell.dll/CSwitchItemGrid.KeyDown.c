/*
 * XREFs of ?KeyDown@CSwitchItemGrid@@UEAA_NIW4ModifierKeys@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??4?$ComPtr@UIWeakReference@WeakReference@@@WRL@Microsoft@@QEAAAEAV012@$$QEAV012@@Z
 *     ?_GetNavDirFromKey@CSwitchItemGrid@@AEAAIIW4ModifierKeys@@@Z
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ
 *     ?MapToChildNavDir@ElementHelpers@@YAII@Z
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
char __fastcall CSwitchItemGrid::KeyDown(_QWORD *a1, int a2, char a3)
{
  char v4; // di
  __int64 v5; // rcx
  __int64 NavDirFromKey; // rbp
  __int64 (__fastcall *v7)(_QWORD *, __int64 *, _QWORD, _QWORD, _DWORD); // rbx
  unsigned int v8; // eax
  __int64 *v9; // rax
  __int64 v11[3]; // [rsp+30h] [rbp-18h] BYREF
  __int64 v12; // [rsp+68h] [rbp+20h] BYREF

  v4 = 0;
  if ( a2 == 9 || (unsigned int)(a2 - 37) <= 3 )
  {
    NavDirFromKey = (unsigned int)CSwitchItemGrid::_GetNavDirFromKey((__int64)a1, a2, a3);
    (*(void (__fastcall **)(_QWORD *, __int64 *, _QWORD, __int64, _DWORD))(*a1 + 272LL))(
      a1,
      &v12,
      a1[21],
      NavDirFromKey,
      0);
    if ( v12
      || (v7 = *(__int64 (__fastcall **)(_QWORD *, __int64 *, _QWORD, _QWORD, _DWORD))(*a1 + 272LL),
          v8 = ElementHelpers::MapToChildNavDir((ElementHelpers *)(unsigned int)NavDirFromKey),
          v9 = (__int64 *)v7(a1, v11, 0LL, v8, 0),
          Microsoft::WRL::ComPtr<WeakReference::IWeakReference>::operator=(&v12, v9),
          Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(v11),
          v12) )
    {
      (*(void (__fastcall **)(_QWORD *))(*a1 + 288LL))(a1);
    }
    v4 = 1;
    Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v12);
  }
  else
  {
    v5 = a1[21];
    if ( v5 )
    {
      return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v5 + 240LL))(v5);
    }
  }
  return v4;
}
