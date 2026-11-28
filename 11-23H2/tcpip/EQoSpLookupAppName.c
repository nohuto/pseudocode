/*
 * XREFs of EQoSpLookupAppName @ 0x1C01763E0
 * Callers:
 *     EQoSGetAppName @ 0x1C017502C (EQoSGetAppName.c)
 * Callees:
 *     EQoSTryReferencePolicyOwner @ 0x1C00D3B44 (EQoSTryReferencePolicyOwner.c)
 *     Feature_2603087160__private_IsEnabledDeviceUsage @ 0x1C00D3B68 (Feature_2603087160__private_IsEnabledDeviceUsage.c)
 */

__int64 __fastcall EQoSpLookupAppName(unsigned __int16 *a1, __int64 *a2)
{
  __int64 i; // rbx
  unsigned __int16 *v5; // rcx
  unsigned __int64 v6; // r9
  unsigned __int64 v7; // r10
  unsigned __int64 v8; // rax
  unsigned __int16 *v9; // r11
  __int64 v10; // rdx
  int v11; // eax
  int v12; // r8d
  int v13; // eax

  if ( a2 )
    *a2 = 0LL;
  for ( i = EQoSpAppNameCacheList; (__int64 *)i != &EQoSpAppNameCacheList; i = *(_QWORD *)i )
  {
    v5 = (unsigned __int16 *)*((_QWORD *)a1 + 1);
    v6 = (unsigned __int64)*a1 >> 1;
    v7 = (unsigned __int64)*(unsigned __int16 *)(i + 24) >> 1;
    v8 = v6;
    if ( v6 > v7 )
      v8 = (unsigned __int64)*(unsigned __int16 *)(i + 24) >> 1;
    v9 = &v5[v8];
    if ( v5 >= v9 )
    {
LABEL_11:
      v13 = v6 - v7;
    }
    else
    {
      v10 = *(_QWORD *)(i + 32) - (_QWORD)v5;
      while ( 1 )
      {
        v11 = *v5;
        v12 = *(unsigned __int16 *)((char *)v5 + v10);
        if ( v11 != v12 )
          break;
        if ( ++v5 >= v9 )
          goto LABEL_11;
      }
      v13 = v11 - v12;
    }
    if ( v13 <= 0 )
    {
      if ( v13 < 0 )
        break;
      if ( !(unsigned int)Feature_2603087160__private_IsEnabledDeviceUsage() )
      {
        _InterlockedIncrement((volatile signed __int32 *)(i + 16));
        return i;
      }
      if ( EQoSTryReferencePolicyOwner(i) )
        return i;
    }
  }
  if ( a2 )
    *a2 = i;
  return 0LL;
}
