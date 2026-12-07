/*
 * XREFs of ??1CFlipToken@@MEAA@XZ
 * Callers:
 *     ??_ECFlipToken@@MEAAPEAXI@Z
 * Callees:
 *     ??1CToken@@UEAA@XZ
 *     ?Discard@CFlipToken@@UEAAXXZ
 */

void __fastcall CFlipToken::~CFlipToken(CFlipToken *this)
{
  bool v1; // zf

  v1 = *((_DWORD *)this + 6) == 6;
  *(_QWORD *)this = &CFlipToken::`vftable';
  if ( !v1 )
  {
    CFlipToken::Discard(this);
  }
  CToken::~CToken(this);
}
