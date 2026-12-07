/*
 * XREFs of EditionIsUsermodeRIMAccessAllowed
 * Callers:
 *     <none>
 * Callees:
 *     ??0ReEnterLeaveCrit@@QEAA@XZ
 */

__int64 __fastcall EditionIsUsermodeRIMAccessAllowed(__int64 a1, __int64 a2)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  __int64 CurrentProcess; // rax
  __int64 v5; // rdx
  __int64 v6; // rcx
  unsigned int v7; // ebx
  __int64 v8; // r8
  __int64 v9; // r9
  char v11; // [rsp+30h] [rbp+8h] BYREF

  ReEnterLeaveCrit::ReEnterLeaveCrit((ReEnterLeaveCrit *)&v11, a2);
  CurrentProcess = PsGetCurrentProcess(v3, v2);
  v7 = IsProcessDwm(CurrentProcess);
  if ( !v11 )
  {
    UserSessionSwitchLeaveCrit(v6, v5, v8, v9);
  }
  return v7;
}
