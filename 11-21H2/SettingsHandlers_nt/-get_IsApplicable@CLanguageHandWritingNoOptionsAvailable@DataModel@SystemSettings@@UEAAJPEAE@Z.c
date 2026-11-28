/*
 * XREFs of ?get_IsApplicable@CLanguageHandWritingNoOptionsAvailable@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800EAF90
 * Callers:
 *     <none>
 * Callees:
 *     ?_IsChineseSimplified@CHandWritingData@@AEBA_NXZ @ 0x1800F612C (-_IsChineseSimplified@CHandWritingData@@AEBA_NXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CLanguageHandWritingNoOptionsAvailable::get_IsApplicable(
        RTL_SRWLOCK *this,
        unsigned __int8 *a2)
{
  RTL_SRWLOCK *v4; // rbx
  CHandWritingData *Ptr; // rcx
  CHandWritingData *v6; // rcx
  unsigned __int8 v7; // al

  v4 = this + 27;
  AcquireSRWLockShared(this + 27);
  Ptr = (CHandWritingData *)this[28].Ptr;
  v7 = 0;
  if ( *((_BYTE *)Ptr + 2048) )
  {
    if ( !CHandWritingData::_IsChineseSimplified(Ptr) )
    {
      v6 = (CHandWritingData *)this[28].Ptr;
      if ( !*((_BYTE *)v6 + 2048) || !CHandWritingData::_IsChineseSimplified(v6) )
        v7 = 1;
    }
  }
  *a2 = v7;
  if ( v4 )
    ReleaseSRWLockShared(v4);
  return 0LL;
}
