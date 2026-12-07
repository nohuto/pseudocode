/*
 * XREFs of ?CopyAndAddRef@CBitmapSourceArray@@QEAAJAEBV1@@Z
 * Callers:
 *     ?SetRepresentationType@CWindowIconic@@QEAAJW4IconicRepresentationType@@_N@Z
 * Callees:
 *     ?AddMultipleAndSet@?$DynArrayImpl@$0A@@@IEAAJIIPEBX@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?ReleaseContents@CBitmapSourceArray@@QEAAX_N@Z
 */

__int64 __fastcall CBitmapSourceArray::CopyAndAddRef(CBitmapSourceArray *this, const struct CBitmapSourceArray *a2)
{
  int v4; // eax
  unsigned int v5; // r8d
  unsigned int v6; // ebx

  CBitmapSourceArray::ReleaseContents(this, 0);
  v4 = DynArrayImpl<0>::AddMultipleAndSet((__int64)this, 8u, *((_DWORD *)a2 + 6), *(_QWORD *)a2);
  v5 = 0;
  v6 = v4;
  if ( v4 >= 0 )
  {
    if ( *((_DWORD *)this + 6) )
    {
      do
      {
        _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)this + 8LL * v5++) + 8LL));
      }
      while ( v5 < *((_DWORD *)this + 6) );
    }
  }
  else
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v4, 0x238u);
  }
  return v6;
}
