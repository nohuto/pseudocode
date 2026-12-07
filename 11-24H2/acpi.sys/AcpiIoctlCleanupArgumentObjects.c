/*
 * XREFs of AcpiIoctlCleanupArgumentObjects
 * Callers:
 *     ACPIIoctlAsyncEvalControlMethod
 *     AcpiIoctlCleanupArgumentObjects
 *     ACPIIoctlEvalControlMethod
 *     ACPIIrpDispatchDeviceControl
 * Callees:
 *     AcpiIoctlCleanupArgumentObjects
 */

void __fastcall AcpiIoctlCleanupArgumentObjects(__int64 a1, unsigned int a2)
{
  _DWORD **v2; // rbx
  __int64 v3; // rsi
  _DWORD *v4; // rdi

  if ( a1 && a2 )
  {
    v2 = (_DWORD **)(a1 + 32);
    v3 = a2;
    do
    {
      if ( *((_WORD *)v2 - 15) == 4 )
      {
        if ( *((_DWORD *)v2 - 2) )
        {
          v4 = *v2;
          if ( *v2 )
          {
            if ( *v4 )
            {
              AcpiIoctlCleanupArgumentObjects(v4 + 2);
            }
            ExFreePoolWithTag(v4, 'ApcA');
            *v2 = 0LL;
          }
        }
      }
      v2 += 5;
      --v3;
    }
    while ( v3 );
  }
}
