/*
 * XREFs of PspUpdateJobEffectivePriorityLimits
 * Callers:
 *     PspEstablishJobHierarchy
 *     PspSetJobBackgroundCountCallback
 *     PspSetJobIoPriorityLimitPreCallback
 *     PspSetJobPagePriorityLimitPreCallback
 * Callees:
 *     MmGetMinWsPagePriority
 */

void __fastcall PspUpdateJobEffectivePriorityLimits(__int64 a1, char a2)
{
  __int64 v2; // r9
  _DWORD *v3; // r8
  unsigned int v4; // ecx
  unsigned int v5; // eax
  __int64 v6; // rcx
  unsigned int v7; // eax
  unsigned int v8; // eax

  v2 = *(_QWORD *)(a1 + 1288);
  v3 = (_DWORD *)a1;
  if ( (a2 & 1) != 0 )
  {
    v4 = *(_DWORD *)(a1 + 1072);
    if ( v2 && v4 >= *(_DWORD *)(v2 + 1068) )
    {
      v4 = *(_DWORD *)(v2 + 1068);
    }
    v5 = 0;
    if ( !v3[264] )
    {
      v5 = v4;
    }
    v3[267] = v5;
  }
  if ( (a2 & 2) != 0 )
  {
    v6 = (unsigned int)v3[270];
    if ( v2 )
    {
      v7 = *(_DWORD *)(v2 + 1076);
      if ( (unsigned int)v6 >= v7 )
      {
        v6 = v7;
      }
    }
    if ( v3[264] )
    {
      v8 = MmGetMinWsPagePriority(v6) + 1;
      if ( (unsigned int)v6 >= v8 )
      {
        LODWORD(v6) = v8;
      }
    }
    v3[269] = v6;
  }
}
