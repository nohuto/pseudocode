/*
 * XREFs of ?IsTooltipHittest@@YAPEAGPEAUtagWND@@I@Z
 * Callers:
 *     xxxTrackMouseMove
 * Callees:
 *     ?BehaviorEnabled@ShellWindowManagement@@YA_NPEBUtagDESKTOP@@K@Z
 */

unsigned __int16 *__fastcall IsTooltipHittest(struct tagWND *a1, int a2)
{
  int v2; // edx
  int v3; // edx
  int v4; // edx
  int v5; // edx
  int v6; // edx
  int v7; // edx
  int v8; // edx
  unsigned __int16 *result; // rax
  __int64 v10; // r9
  bool v11; // zf
  void *v12; // rcx
  __int64 v13; // rdx

  v2 = a2 - 2;
  if ( !v2 )
  {
    return (unsigned __int16 *)((unsigned __int64)&gszCAPTIONTOOLTIP & -(__int64)((*(_BYTE *)(*((_QWORD *)a1 + 5) + 23LL) & 8) != 0));
  }
  v3 = v2 - 6;
  if ( !v3 )
  {
    v13 = *((_QWORD *)a1 + 5);
    if ( (*(_BYTE *)(v13 + 30) & 2) == 0 )
    {
      return 0LL;
    }
    v11 = (*(_BYTE *)(v13 + 31) & 0x20) == 0;
    v12 = &gszMIN;
    result = (unsigned __int16 *)&gszRESUP;
    goto LABEL_19;
  }
  v4 = v3 - 1;
  if ( !v4 )
  {
    if ( (*(_BYTE *)(*((_QWORD *)a1 + 5) + 30LL) & 1) == 0
      || ShellWindowManagement::BehaviorEnabled(*((ShellWindowManagement **)a1 + 3), (const struct tagDESKTOP *)0x100) )
    {
      return 0LL;
    }
    v11 = (*(_BYTE *)(v10 + 31) & 1) == 0;
    v12 = &gszMAX;
    result = (unsigned __int16 *)&gszRESDOWN;
LABEL_19:
    if ( v11 )
    {
      return (unsigned __int16 *)v12;
    }
    return result;
  }
  v5 = v4 - 11;
  if ( v5 )
  {
    v6 = v5 - 1;
    if ( !v6 )
    {
      return (unsigned __int16 *)&gszHELP;
    }
    v7 = v6 - 45;
    if ( !v7 )
    {
      return (unsigned __int16 *)&gszRESDOWN;
    }
    v8 = v7 - 1;
    if ( !v8 )
    {
      return (unsigned __int16 *)&gszMIN;
    }
    if ( v8 != 1 )
    {
      return 0LL;
    }
  }
  return (unsigned __int16 *)&gszSCLOSE;
}
