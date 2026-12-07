/*
 * XREFs of SdbpCheckContainment
 * Callers:
 *     <none>
 * Callees:
 *     AslLogCallPrintf
 *     Feature_CompatMatchingContainment__private_IsEnabledDeviceUsageNoInline
 *     SdbFindFirstTag
 *     SdbGetStringTagPtr
 *     SdbpGetVelocityState
 *     SdbReadDWORDTag
 */

__int64 __fastcall SdbpCheckContainment(
        _DWORD *a1,
        __int64 a2,
        _RTL_RUN_ONCE *a3,
        __int64 a4,
        unsigned int a5,
        __int64 a6)
{
  unsigned int v6; // edi
  unsigned int FirstTag; // esi
  unsigned int v10; // ebp
  unsigned int DWORDTag; // esi
  const wchar_t *StringTagPtr; // rax
  int v14[10]; // [rsp+20h] [rbp-28h] BYREF
  BOOL v15; // [rsp+50h] [rbp+8h] BYREF

  v6 = 0;
  v15 = 0;
  v14[0] = 0;
  if ( !(unsigned int)Feature_CompatMatchingContainment__private_IsEnabledDeviceUsageNoInline() )
  {
    goto LABEL_8;
  }
  FirstTag = SdbFindFirstTag((__int64)a3, a5, 16484);
  if ( FirstTag )
  {
    v10 = SdbFindFirstTag((__int64)a3, a5, 24649);
    if ( v10 )
    {
      DWORDTag = SdbReadDWORDTag((__int64)a3, FirstTag, 0);
      if ( DWORDTag )
      {
        StringTagPtr = (const wchar_t *)SdbGetStringTagPtr(a3, v10);
        if ( !StringTagPtr )
        {
          AslLogCallPrintf(
            1LL,
            (__int64)"SdbpCheckContainment",
            2948LL,
            (__int64)"Failed to get the string from the database",
            *(_QWORD *)v14);
          goto LABEL_9;
        }
        if ( SdbpGetVelocityState(v14, &v15, StringTagPtr, DWORDTag) )
        {
LABEL_8:
          v6 = 1;
        }
      }
    }
  }
LABEL_9:
  *a1 = v15;
  if ( a6 )
  {
    *(_DWORD *)(a6 + 80) = 1;
  }
  return v6;
}
