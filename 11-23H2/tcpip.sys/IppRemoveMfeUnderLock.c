/*
 * XREFs of IppRemoveMfeUnderLock
 * Callers:
 *     IppCommitSetAllMfeParameters
 *     IppDeleteMfes
 *     IppDeleteMfeSetUnderLock
 *     IppMfeSetTimeOut
 * Callees:
 *     IppDereferenceMfe
 *     TtStopTimer
 */

__int64 __fastcall IppRemoveMfeUnderLock(__int64 a1)
{
  __int64 v2; // rcx
  __int64 result; // rax
  __int64 *v4; // rdx
  _QWORD *v5; // rdx

  v2 = *(_QWORD *)(*(_QWORD *)(a1 + 48) + 712LL);
  *(_DWORD *)(v2 + 44) -= *(_DWORD *)(a1 + 136);
  result = *(_QWORD *)a1;
  if ( *(_QWORD *)a1 != a1 )
  {
    if ( *(_QWORD *)(result + 8) != a1 || (v4 = *(__int64 **)(a1 + 8), *v4 != a1) )
    {
      __fastfail(3u);
    }
    *v4 = result;
    *(_QWORD *)(result + 8) = v4;
    v5 = (_QWORD *)(a1 + 64);
    *(_QWORD *)(a1 + 8) = a1;
    *(_QWORD *)a1 = a1;
    _InterlockedDecrement((volatile signed __int32 *)v2);
    if ( (_QWORD *)*v5 != v5 )
    {
      TtStopTimer(*(_QWORD *)(v2 + 32), (__int64)v5);
    }
    return IppDereferenceMfe(a1);
  }
  return result;
}
