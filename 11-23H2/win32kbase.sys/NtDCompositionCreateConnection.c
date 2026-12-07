/*
 * XREFs of NtDCompositionCreateConnection
 * Callers:
 *     <none>
 * Callees:
 *     ?Create@CConnection@DirectComposition@@SAJPEAXPEAPEAUHDCOMPOSITIONCONNECTION__@@@Z
 *     ?DestroyHandle@CConnection@DirectComposition@@SAJPEAUHDCOMPOSITIONCONNECTION__@@@Z
 */

__int64 __fastcall NtDCompositionCreateConnection(
        NSInstrumentation::CLeakTrackingAllocator *a1,
        struct HDCOMPOSITIONCONNECTION__ **a2,
        __int64 a3)
{
  struct HDCOMPOSITIONCONNECTION__ *v4; // rdx
  signed int v5; // ebx
  struct HDCOMPOSITIONCONNECTION__ *v7; // [rsp+38h] [rbp+10h] BYREF

  v4 = 0LL;
  v7 = 0LL;
  v5 = a2 == 0LL ? 0xC000000D : 0;
  if ( a2 )
  {
    v5 = DirectComposition::CConnection::Create(a1, &v7, a3);
    v4 = v7;
  }
  if ( v5 >= 0 )
  {
    if ( a2 + 1 < a2 || (unsigned __int64)(a2 + 1) > MmUserProbeAddress )
    {
      *(_BYTE *)MmUserProbeAddress = 0;
    }
    *a2 = v4;
  }
  return (unsigned int)v5;
}
