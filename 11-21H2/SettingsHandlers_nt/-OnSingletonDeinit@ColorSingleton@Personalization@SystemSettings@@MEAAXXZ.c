/*
 * XREFs of ?OnSingletonDeinit@ColorSingleton@Personalization@SystemSettings@@MEAAXXZ @ 0x180149BF0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall SystemSettings::Personalization::ColorSingleton::OnSingletonDeinit(
        SystemSettings::Personalization::ColorSingleton *this)
{
  __int64 v2; // rcx
  __int64 v3; // rcx

  v2 = *((_QWORD *)this + 21);
  if ( v2 && *((_QWORD *)this + 22) )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 88LL))(v2);
    *((_QWORD *)this + 22) = 0LL;
  }
  v3 = *((_QWORD *)this + 21);
  if ( v3 )
  {
    *((_QWORD *)this + 21) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  }
}
