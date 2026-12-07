/*
 * XREFs of ??1CAutoTGO@@QEAA@XZ
 * Callers:
 *     ?DoFontManagement@@YAKAEAVDCOBJ@@KKPEAXK1AEBUTag@RFONTOBJ@@@Z
 *     NtGdiBitBltInternal
 * Callees:
 *     <none>
 */

void __fastcall CAutoTGO::~CAutoTGO(CAutoTGO *this)
{
  if ( *((_DWORD *)this + 8) )
  {
    PopThreadGuardedObject((__int64)this);
    *((_DWORD *)this + 8) = 0;
  }
}
