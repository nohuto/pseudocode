/*
 * XREFs of ?GetActivityId@@YAJAEAU_GUID@@AEAH@Z @ 0x140056568
 * Callers:
 *     WinMain @ 0x14000DDE0 (WinMain.c)
 * Callees:
 *     ?GenerateConstrainedGuid@@YAJPEAU_GUID@@K@Z @ 0x1400564DC (-GenerateConstrainedGuid@@YAJPEAU_GUID@@K@Z.c)
 */

__int64 __fastcall GetActivityId(GUID *pguid, int *a2)
{
  unsigned int v3; // ebx
  const WCHAR *CommandLineW; // rax
  LPWSTR *v5; // rax
  LPWSTR *v6; // rdi
  HRESULT v7; // eax
  int v8; // ecx
  int *pNumArgs; // [rsp+38h] [rbp+10h] BYREF

  pNumArgs = a2;
  v3 = -2147467259;
  CommandLineW = GetCommandLineW();
  LODWORD(pNumArgs) = 0;
  g_bLSMActivityId = 0;
  v5 = CommandLineToArgvW(CommandLineW, (int *)&pNumArgs);
  v6 = v5;
  if ( v5 )
  {
    if ( (int)pNumArgs > 1 )
    {
      v7 = CLSIDFromString(v5[1], pguid);
      v8 = g_bLSMActivityId;
      v3 = v7;
      if ( v7 >= 0 )
        v8 = 1;
      g_bLSMActivityId = v8;
    }
    LocalFree(v6);
  }
  if ( !g_bLSMActivityId )
    return (unsigned int)GenerateConstrainedGuid(pguid);
  return v3;
}
