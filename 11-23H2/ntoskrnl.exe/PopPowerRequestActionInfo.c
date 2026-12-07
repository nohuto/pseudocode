/*
 * XREFs of PopPowerRequestActionInfo
 * Callers:
 *     NtPowerInformation
 * Callees:
 *     ObfDereferenceObjectWithTag
 *     ObpReferenceObjectByHandleWithTag
 *     PopPowerRequestReferenceAcquire
 *     PopPowerRequestReferenceRelease
 *     PopPowerRequestSpecialRequestClear
 *     PopPowerRequestSpecialRequestSet
 *     SeIsAppContainerOrIdentifyLevelContext
 */

__int64 __fastcall PopPowerRequestActionInfo(__int64 *a1)
{
  char PreviousMode; // bp
  __int64 v3; // rcx
  int IsAppContainerOrIdentifyLevelContext; // ebx
  _BYTE *v5; // rdi
  unsigned int v6; // edx
  int v7; // eax
  char v9; // [rsp+60h] [rbp+8h] BYREF
  PVOID Object; // [rsp+68h] [rbp+10h] BYREF

  PreviousMode = KeGetCurrentThread()->PreviousMode;
  v3 = *a1;
  Object = 0LL;
  v9 = 0;
  IsAppContainerOrIdentifyLevelContext = ObpReferenceObjectByHandleWithTag(
                                           v3,
                                           0,
                                           PopPowerRequestObjectType,
                                           PreviousMode,
                                           'rPoP',
                                           (__int64)&Object,
                                           0LL,
                                           0LL);
  if ( IsAppContainerOrIdentifyLevelContext >= 0 )
  {
    v5 = Object;
    if ( *((_DWORD *)a1 + 2) == 3 )
    {
      if ( PreviousMode )
      {
        IsAppContainerOrIdentifyLevelContext = SeIsAppContainerOrIdentifyLevelContext(0LL, &v9);
        if ( IsAppContainerOrIdentifyLevelContext >= 0 )
        {
          if ( !v9 )
          {
            goto LABEL_6;
          }
          IsAppContainerOrIdentifyLevelContext = -1073741790;
        }
LABEL_10:
        ObfDereferenceObjectWithTag(v5, 'rPoP');
        return (unsigned int)IsAppContainerOrIdentifyLevelContext;
      }
    }
    else if ( *((_DWORD *)a1 + 2) == 4 && PreviousMode != 1 )
    {
      IsAppContainerOrIdentifyLevelContext = -1073741637;
      goto LABEL_10;
    }
LABEL_6:
    v6 = *((_DWORD *)a1 + 2);
    if ( *((_BYTE *)a1 + 12) )
    {
      if ( v5[152] )
      {
        v7 = PopPowerRequestSpecialRequestSet((__int64)v5, v6, a1[2]);
      }
      else
      {
        v7 = PopPowerRequestReferenceAcquire(v5, v6);
      }
    }
    else if ( v5[152] )
    {
      v7 = PopPowerRequestSpecialRequestClear((__int64)v5, v6);
    }
    else
    {
      v7 = PopPowerRequestReferenceRelease(v5, v6);
    }
    IsAppContainerOrIdentifyLevelContext = v7;
    goto LABEL_10;
  }
  return (unsigned int)IsAppContainerOrIdentifyLevelContext;
}
