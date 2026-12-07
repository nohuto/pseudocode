/*
 * XREFs of ??A?$Vector@TModifyingActionConstraints@ProtectableFromChange@@@@QEAAAEATModifyingActionConstraints@ProtectableFromChange@@_K@Z
 * Callers:
 *     ??1ApplyPermissionWithinThisScope@@IEAA@XZ
 *     ?AllowModifyingAction@ProtectableFromChange@@QEAAXE_KE@Z
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall Vector<ProtectableFromChange::ModifyingActionConstraints>::operator[](
        __int64 a1,
        unsigned __int64 a2)
{
  if ( a2 >= *(_QWORD *)(a1 + 16) )
  {
    WdLogSingleEntry0(1LL);
  }
  return a2 + *(_QWORD *)(a1 + 24);
}
