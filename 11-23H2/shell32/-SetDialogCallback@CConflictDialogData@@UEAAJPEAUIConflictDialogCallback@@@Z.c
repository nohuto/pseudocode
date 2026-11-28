/*
 * XREFs of ?SetDialogCallback@CConflictDialogData@@UEAAJPEAUIConflictDialogCallback@@@Z @ 0x180589A30
 * Callers:
 *     <none>
 * Callees:
 *     ?AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z @ 0x18005F974 (-AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     WPP_SF_d @ 0x18026E858 (WPP_SF_d_ea_18026E858.c)
 *     WPP_SF_q @ 0x1804E2BC4 (WPP_SF_q.c)
 */

__int64 __fastcall CConflictDialogData::SetDialogCallback(CConflictDialogData *this, struct IUnknown *a2)
{
  _UNKNOWN **v4; // rcx
  unsigned int v5; // ebx
  __int64 *v6; // rcx
  __int64 v7; // rax
  int v8; // eax

  v4 = (_UNKNOWN **)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
  {
    WPP_SF_q(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x60u,
      (__int64)&WPP_5fa357bef7d437c2fe4f356caa423400_Traceguids,
      (__int64)a2);
    v4 = (_UNKNOWN **)WPP_GLOBAL_Control;
  }
  if ( !*((_BYTE *)this + 44) )
  {
    v5 = -2147483634;
LABEL_11:
    if ( v4 != &WPP_GLOBAL_Control && (*((_BYTE *)v4 + 28) & 2) != 0 )
      WPP_SF_d((__int64)v4[2], 0x61u, (__int64)&WPP_5fa357bef7d437c2fe4f356caa423400_Traceguids, v5);
    return v5;
  }
  ATL::AtlComPtrAssign((struct IUnknown **)this + 10, a2);
  v6 = (__int64 *)*((_QWORD *)this + 9);
  v7 = *v6;
  if ( *((_QWORD *)this + 10) )
    v8 = (*(__int64 (__fastcall **)(__int64 *, unsigned __int64))(v7 + 88))(
           v6,
           ((unsigned __int64)this + 16) & -(__int64)(this != 0LL));
  else
    v8 = (*(__int64 (__fastcall **)(__int64 *, _QWORD))(v7 + 88))(v6, 0LL);
  v5 = v8;
  if ( v8 < 0 )
  {
    v4 = (_UNKNOWN **)WPP_GLOBAL_Control;
    goto LABEL_11;
  }
  return v5;
}
