/*
 * XREFs of ?vDelete@EBRUSHOBJ@@QEAAXXZ
 * Callers:
 *     ?vDeleteCore@XDCOBJ@@QEAAXXZ
 *     ?vUnreferencePdevWorker@@YAXPEAUtagUNREFDATA@@@Z
 * Callees:
 *     ?vFreeOrCacheRBrush@RBRUSH@@QEAAXW4RBTYPE@@@Z
 */

void __fastcall EBRUSHOBJ::vDelete(EBRUSHOBJ *this)
{
  void *v2; // rcx
  __int64 v3; // rcx
  void *v4; // rcx

  v2 = (void *)*((_QWORD *)this + 4);
  if ( v2 )
  {
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)v2, 0xFFFFFFFF) == 1 )
    {
      RBRUSH::vFreeOrCacheRBrush(v2, 1);
    }
    *((_QWORD *)this + 4) = 0LL;
  }
  v3 = *((_QWORD *)this + 1);
  if ( v3 )
  {
    v4 = (void *)(v3 - 16);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)v4, 0xFFFFFFFF) == 1 )
    {
      RBRUSH::vFreeOrCacheRBrush(v4, 0);
    }
    *((_QWORD *)this + 1) = 0LL;
  }
}
