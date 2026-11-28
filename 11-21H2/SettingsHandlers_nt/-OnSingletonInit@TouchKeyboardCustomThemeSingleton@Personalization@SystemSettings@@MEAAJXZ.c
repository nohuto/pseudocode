/*
 * XREFs of ?OnSingletonInit@TouchKeyboardCustomThemeSingleton@Personalization@SystemSettings@@MEAAJXZ @ 0x18015E600
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18000FD24 (--2@YAPEAX_K@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall SystemSettings::Personalization::TouchKeyboardCustomThemeSingleton::OnSingletonInit(
        SystemSettings::Personalization::TouchKeyboardCustomThemeSingleton *this)
{
  _QWORD *v2; // rax
  _QWORD *v3; // rbx
  void (__fastcall ***v4)(_QWORD, __int64); // r8
  _QWORD *v6; // [rsp+30h] [rbp+8h] BYREF

  v2 = operator new(0xA8uLL);
  v6 = v2;
  v3 = (_QWORD *)((char *)this + 168);
  *v2 = &SystemSettings::Personalization::TouchKeyboardCustomThemeItemModel::`vftable';
  v2[19] = 0LL;
  *((_WORD *)v2 + 80) = 0;
  *((_BYTE *)v2 + 162) = 0;
  if ( v3 == &v6 )
  {
    if ( v2 )
      (*(void (__fastcall **)(_QWORD *, __int64))*v2)(v2, 1LL);
  }
  else
  {
    v4 = (void (__fastcall ***)(_QWORD, __int64))*v3;
    *v3 = v2;
    if ( v4 )
      (**v4)(v4, 1LL);
  }
  return 0LL;
}
