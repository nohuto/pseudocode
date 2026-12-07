/*
 * XREFs of ?CitpResetTracking@@YAJXZ
 * Callers:
 *     ?CitEtwEnableCallback@@YAXPEBU_GUID@@I_K@Z
 * Callees:
 *     ?CitpCleanup@@YAXXZ
 *     ?CitpContextFlush@@YAJPEAU_CIT_IMPACT_CONTEXT@@I@Z
 *     ?CitpContextTrackingDataCleanup@@YAXPEAU_CIT_IMPACT_CONTEXT@@@Z
 *     ?CitpContextTrackingDataStart@@YAJPEAU_CIT_IMPACT_CONTEXT@@@Z
 *     ?CitpInvalidateAllWeakReferences@@YAXXZ
 *     ?CitpParametersLoad@@YAXPEAU_CIT_PARAMETERS@@PEBG@Z
 */

__int64 CitpResetTracking(void)
{
  struct _CIT_IMPACT_CONTEXT *v0; // rbx
  int v1; // ebx
  BOOLEAN IsStateSeparationEnabled; // al
  const WCHAR *v4; // rdx
  const char *v5; // rdx

  v0 = xmmword_1C028BD20;
  if ( !xmmword_1C028BD20 )
  {
    goto LABEL_2;
  }
  CitpContextFlush(xmmword_1C028BD20, (SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24);
  CitpInvalidateAllWeakReferences();
  CitpContextTrackingDataCleanup(v0);
  *((_WORD *)&qword_1C028BD14 + 2) = 0;
  IsStateSeparationEnabled = RtlIsStateSeparationEnabled();
  v4 = L"\\Registry\\Machine\\OSDATA\\Software\\Microsoft\\Windows NT\\CurrentVersion\\AppCompatFlags\\CIT";
  if ( !IsStateSeparationEnabled )
  {
    v4 = L"\\Registry\\Machine\\Software\\Microsoft\\Windows NT\\CurrentVersion\\AppCompatFlags\\CIT";
  }
  CitpParametersLoad((struct _CIT_PARAMETERS *)&xmmword_1C028BD04, v4);
  if ( *((_BYTE *)&qword_1C028BD14 + 4) )
  {
    v1 = CitpContextTrackingDataStart(v0, v5);
    if ( v1 >= 0 )
    {
      return 0;
    }
  }
  else
  {
LABEL_2:
    v1 = -1073741637;
  }
  CitpCleanup();
  return (unsigned int)v1;
}
