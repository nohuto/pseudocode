/*
 * XREFs of ?UnadviseImeComposition@CLinguisticAlternativeGenerator@@UEAAJK@Z @ 0x18046E2B0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CLinguisticAlternativeGenerator::UnadviseImeComposition(
        CLinguisticAlternativeGenerator *this,
        int a2)
{
  unsigned int v2; // ebx
  __int64 v3; // rax
  __int64 v4; // rdx
  unsigned __int64 v5; // rax
  __int64 v6; // r8
  _QWORD *v7; // rdx

  v2 = 0;
  if ( a2
    && a2 - 1 < *((_DWORD *)this + 50)
    && (v3 = a2, v4 = *((_QWORD *)this + 24), v5 = v3 - 1, (v6 = *(_QWORD *)(v4 + 8 * v5)) != 0) )
  {
    if ( v5 < *((_QWORD *)this + 25) )
    {
      v7 = (_QWORD *)(v4 + 8 * v5);
      if ( v7 )
        *v7 = 0LL;
    }
    --*((_DWORD *)this + 56);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  }
  else
  {
    return (unsigned int)-2147024809;
  }
  return v2;
}
