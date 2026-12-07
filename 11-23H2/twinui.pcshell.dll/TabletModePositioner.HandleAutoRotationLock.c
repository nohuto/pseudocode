/*
 * XREFs of ?HandleAutoRotationLock@TabletModePositioner@@AEAAXXZ
 * Callers:
 *     ?ApplyLayoutOperationHelper@TabletModePositioner@@AEAAJPEAUIUnknown@@@Z
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

void __fastcall TabletModePositioner::HandleAutoRotationLock(TabletModePositioner *this)
{
  int v2; // eax
  char v3; // cl

  v2 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 31) + 64LL))(*((_QWORD *)this + 31));
  v3 = *((_BYTE *)this + 242);
  if ( v2 )
  {
    if ( !v3 )
    {
      *((_BYTE *)this + 242) = (*(int (__fastcall **)(_QWORD))(**((_QWORD **)this + 48) + 40LL))(*((_QWORD *)this + 48)) >= 0;
    }
  }
  else if ( v3 )
  {
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 48) + 48LL))(*((_QWORD *)this + 48));
    *((_BYTE *)this + 242) = 0;
  }
}
