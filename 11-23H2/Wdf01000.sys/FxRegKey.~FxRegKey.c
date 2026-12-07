/*
 * XREFs of ??1FxRegKey@@UEAA@XZ
 * Callers:
 *     ??_GFxRegKey@@UEAAPEAXI@Z
 * Callees:
 *     ??1FxPagedObject@@UEAA@XZ
 */

void __fastcall FxRegKey::~FxRegKey(FxRegKey *this, __int64 a2, unsigned int a3)
{
  void *m_Key; // rcx

  this->__vftable = (FxRegKey_vtbl *)FxRegKey::`vftable';
  m_Key = this->m_Key;
  if ( m_Key )
  {
    ZwClose(m_Key);
    this->m_Key = 0LL;
  }
  FxPagedObject::~FxPagedObject(this, a2, a3);
}
