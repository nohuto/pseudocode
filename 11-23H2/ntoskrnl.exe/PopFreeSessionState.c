/*
 * XREFs of PopFreeSessionState
 * Callers:
 *     NtPowerInformation
 * Callees:
 *     ExAcquireFastMutex
 *     ExReleaseFastMutex
 *     PopFreeRegistration
 */

void __fastcall PopFreeSessionState(int a1)
{
  unsigned int i; // edi
  _WNF_STATE_NAME **v3; // rbx
  _WNF_STATE_NAME *j; // rax
  unsigned int v5; // ecx
  _WNF_STATE_NAME *v6; // rcx
  _WNF_STATE_NAME v7; // rsi

  ExAcquireFastMutex(&PopSettingLock);
  for ( i = 0; i < 2; ++i )
  {
    v3 = (_WNF_STATE_NAME **)((char *)&PopSessionSpecificLists + 16 * i);
    for ( j = *v3; j != (_WNF_STATE_NAME *)v3; j = (_WNF_STATE_NAME *)v7 )
    {
      v7 = *j;
      if ( j[6].Data[0] == a1 )
      {
        v5 = j[6].Data[1];
        if ( (v5 & 2) != 0 )
        {
          j[6].Data[1] = v5 | 4;
        }
        else
        {
          if ( *(_WNF_STATE_NAME **)(*(_QWORD *)&v7 + 8LL) != j
            || (v6 = (_WNF_STATE_NAME *)j[1], (_WNF_STATE_NAME *)*v6 != j) )
          {
            __fastfail(3u);
          }
          *v6 = v7;
          *(_QWORD *)(*(_QWORD *)&v7 + 8LL) = v6;
          PopFreeRegistration(j);
        }
      }
    }
  }
  ExReleaseFastMutex(&PopSettingLock);
}
