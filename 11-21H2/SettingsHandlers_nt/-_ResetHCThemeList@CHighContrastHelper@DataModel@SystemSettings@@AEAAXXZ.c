/*
 * XREFs of ?_ResetHCThemeList@CHighContrastHelper@DataModel@SystemSettings@@AEAAXXZ @ 0x18006AE84
 * Callers:
 *     ?HandleNotification@CHighContrastHelper@DataModel@SystemSettings@@UEAAXUWINDOWPROC_PARAMS@23@@Z @ 0x1800684A0 (-HandleNotification@CHighContrastHelper@DataModel@SystemSettings@@UEAAXUWINDOWPROC_PARAMS@23@@Z.c)
 *     ?ResetAndReloadHCThemeList@CHighContrastHelper@DataModel@SystemSettings@@QEAAXXZ @ 0x180069228 (-ResetAndReloadHCThemeList@CHighContrastHelper@DataModel@SystemSettings@@QEAAXXZ.c)
 *     ?_LoadHCThemes@CHighContrastHelper@DataModel@SystemSettings@@AEAAJPEAUIThemeManager2@@@Z @ 0x18006A634 (-_LoadHCThemes@CHighContrastHelper@DataModel@SystemSettings@@AEAAJPEAUIThemeManager2@@@Z.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000F124 (--3@YAXPEAX_K@Z.c)
 *     memmove_0 @ 0x1802350F7 (memmove_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall SystemSettings::DataModel::CHighContrastHelper::_ResetHCThemeList(RTL_SRWLOCK *this)
{
  RTL_SRWLOCK *v2; // rsi
  char *i; // rbp
  __int64 *v4; // rdi
  __int64 v5; // rcx
  __int64 v6; // rcx
  char *Ptr; // rax

  v2 = this + 38;
  AcquireSRWLockExclusive(this + 38);
  for ( i = (char *)this[30].Ptr; i; --i )
  {
    v4 = *(__int64 **)this[29].Ptr;
    if ( v4 )
    {
      v5 = v4[1];
      if ( v5 )
      {
        v4[1] = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
      }
      v6 = *v4;
      if ( *v4 )
      {
        *v4 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
      }
      operator delete(v4);
    }
    Ptr = (char *)this[30].Ptr;
    if ( Ptr )
    {
      if ( Ptr != (char *)1 )
      {
        memmove_0(this[29].Ptr, (char *)this[29].Ptr + 8, 8LL * (_QWORD)(Ptr - 1));
        Ptr = (char *)this[30].Ptr;
      }
      this[30].Ptr = Ptr - 1;
    }
  }
  this[27].Ptr = 0LL;
  this[26].Ptr = 0LL;
  if ( v2 )
    ReleaseSRWLockExclusive(v2);
}
