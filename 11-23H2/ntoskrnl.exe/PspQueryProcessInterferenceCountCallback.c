/*
 * XREFs of PspQueryProcessInterferenceCountCallback
 * Callers:
 *     <none>
 * Callees:
 *     ExAcquireRundownProtection_0
 *     ExReleaseRundownProtection_0
 *     ObfDereferenceObjectWithTag
 *     ObReferenceObjectSafeWithTag
 *     PsInvokeWin32Callout
 */

__int64 __fastcall PspQueryProcessInterferenceCountCallback(PVOID Object, __int64 a2)
{
  int v2; // eax
  int v5; // ebx
  __int128 v7; // [rsp+20h] [rbp-28h] BYREF
  unsigned int v8; // [rsp+50h] [rbp+8h] BYREF
  unsigned int v9; // [rsp+60h] [rbp+18h] BYREF

  v8 = 0;
  v2 = *((_DWORD *)Object + 280);
  v7 = 0LL;
  if ( (v2 & 1) != 0 || !ObReferenceObjectSafeWithTag(Object, 'bJsP') )
  {
    return 0;
  }
  else
  {
    v5 = 0;
    if ( ExAcquireRundownProtection_0((PEX_RUNDOWN_REF)Object + 139) )
    {
      v9 = *(_DWORD *)(*(_QWORD *)(a2 + 8) + 576LL);
      if ( v9 <= 0xFFFFFFFD )
      {
        *(_QWORD *)&v7 = Object;
        *((_QWORD *)&v7 + 1) = &v8;
        v5 = PsInvokeWin32Callout(24, (__int64)&v7, 1, &v9);
        if ( v5 >= 0 )
        {
          **(_QWORD **)a2 += v8;
        }
      }
      ExReleaseRundownProtection_0((PEX_RUNDOWN_REF)Object + 139);
    }
    ObfDereferenceObjectWithTag(Object, 'bJsP');
  }
  return (unsigned int)v5;
}
