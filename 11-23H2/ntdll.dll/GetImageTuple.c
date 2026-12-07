/*
 * XREFs of GetImageTuple
 * Callers:
 *     MicrosoftTelemetryAssertTriggeredWorker
 * Callees:
 *     GetModuleFullPathName
 *     memmove
 */

char __fastcall GetImageTuple(int *a1, char *a2, __int64 a3, _DWORD *a4, _DWORD *a5)
{
  char *v7; // rax
  int v8; // edx
  int v9; // ecx
  unsigned int ModuleFullPathName; // eax
  unsigned int v11; // ecx
  unsigned int v12; // edx

  if ( !a1 )
  {
    return 0;
  }
  v7 = (char *)a1 + a1[15];
  if ( *((_WORD *)v7 + 12) == 267 || *((_WORD *)v7 + 12) == 523 )
  {
    v8 = *((_DWORD *)v7 + 20);
    v9 = *((_DWORD *)v7 + 2);
  }
  else
  {
    v8 = 0;
    v9 = 0;
  }
  *a4 = v9;
  *a5 = v8;
  ModuleFullPathName = (unsigned int)GetModuleFullPathName(a1, a2);
  if ( !ModuleFullPathName )
  {
    return 0;
  }
  v11 = ModuleFullPathName - 1;
  v12 = ModuleFullPathName - 1;
  if ( ModuleFullPathName != 1 )
  {
    while ( a2[v12] != 92 )
    {
      if ( !--v12 )
      {
        goto LABEL_11;
      }
    }
    v11 = v12;
  }
LABEL_11:
  if ( v11 != 259 )
  {
    memmove(a2, &a2[v11 + 1], 259 - v11);
  }
  return 1;
}
