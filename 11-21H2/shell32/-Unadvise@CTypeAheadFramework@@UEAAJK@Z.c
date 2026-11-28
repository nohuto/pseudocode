/*
 * XREFs of ?Unadvise@CTypeAheadFramework@@UEAAJK@Z @ 0x180587280
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CTypeAheadFramework::Unadvise(CTypeAheadFramework *this, int a2)
{
  __int64 v2; // rax
  __int64 v3; // rdx
  unsigned __int64 v4; // rax
  __int64 v5; // r8
  _QWORD *v6; // rdx

  if ( a2 )
  {
    if ( a2 - 1 < *((_DWORD *)this + 18) )
    {
      v2 = a2;
      v3 = *((_QWORD *)this + 8);
      v4 = v2 - 1;
      v5 = *(_QWORD *)(v3 + 8 * v4);
      if ( v5 )
      {
        if ( v4 < *((_QWORD *)this + 9) )
        {
          v6 = (_QWORD *)(v3 + 8 * v4);
          if ( v6 )
            *v6 = 0LL;
        }
        --*((_DWORD *)this + 24);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
      }
    }
  }
  return 0LL;
}
