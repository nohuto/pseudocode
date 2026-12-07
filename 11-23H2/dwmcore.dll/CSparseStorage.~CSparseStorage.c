/*
 * XREFs of ??1CSparseStorage@@QEAA@XZ
 * Callers:
 *     ??1CBaseExpression@@MEAA@XZ
 *     ??1CVisual@@MEAA@XZ
 * Callees:
 *     ??3@YAXPEAX@Z
 */

void __fastcall CSparseStorage::~CSparseStorage(void **this)
{
  _BYTE *v1; // rax

  v1 = *this;
  if ( *this != &CSparseStorage::s_defaultEmptyAllocatedStorage )
  {
    if ( *((_DWORD *)v1 + 1) )
    {
      if ( v1[8] )
      {
        RaiseFailFastException(0LL, 0LL, 0);
      }
    }
    operator delete(*this);
  }
}
