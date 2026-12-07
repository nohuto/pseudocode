/*
 * XREFs of ?IsSingleThreadAttached@tagQ@@QEBA_NXZ
 * Callers:
 *     ?xxxCalcValidRects@@YAHPEAUtagSMWP@@PEAPEAUHWND__@@@Z
 *     ?xxxSendChangedMsgs@@YAXPEAUtagSMWP@@@Z
 *     zzzReattachThreads
 * Callees:
 *     <none>
 */

bool __fastcall tagQ::IsSingleThreadAttached(tagQ *this)
{
  __int64 v1; // rax
  __int64 v2; // rax

  v1 = *((_QWORD *)this + 60);
  if ( v1 && !*(_QWORD *)(v1 + 1536) )
  {
    return !*((_QWORD *)this + 61);
  }
  else
  {
    v2 = *((_QWORD *)this + 61);
    if ( !v2 )
    {
      return 0;
    }
    return *(_QWORD *)(v2 + 1544) == 0LL;
  }
}
