/*
 * XREFs of ?IsCurated@CAppLayout@@UEAAHPEAUIAppLayoutItem@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_AreAdjacentItemsCurated@CAppLayout@@AEAAHPEAUIAppLayoutItem@@@Z
 *     ?_AreAllItemsCurated@CAppLayout@@AEAAHXZ
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CAppLayout::IsCurated(RTL_SRWLOCK *this, struct IAppLayoutItem *a2)
{
  RTL_SRWLOCK *v4; // rdi
  CAppLayout *v5; // rcx
  unsigned int v6; // eax
  unsigned int v7; // ebx

  v4 = this + 2;
  AcquireSRWLockShared(this + 2);
  v5 = (CAppLayout *)&this[-5];
  if ( a2 )
  {
    v6 = CAppLayout::_AreAdjacentItemsCurated(v5, a2);
  }
  else
  {
    v6 = CAppLayout::_AreAllItemsCurated((RTL_SRWLOCK *)v5);
  }
  v7 = v6;
  if ( v4 )
  {
    ReleaseSRWLockShared(v4);
  }
  return v7;
}
