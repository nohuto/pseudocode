/*
 * XREFs of ??1CD2DSharedBuffer@@MEAA@XZ
 * Callers:
 *     ??_ECD2DSharedBuffer@@MEAAPEAXI@Z
 * Callees:
 *     ??$ReleaseInterface@VCSharedSection@@@@YAXAEAPEAVCSharedSection@@@Z
 *     ??3@YAXPEAX@Z
 */

void __fastcall CD2DSharedBuffer::~CD2DSharedBuffer(CD2DSharedBuffer *this)
{
  bool v1; // zf

  v1 = *((_QWORD *)this + 4) == 0LL;
  *(_QWORD *)this = &CD2DSharedBuffer::`vftable';
  if ( v1 )
  {
    operator delete(*((void **)this + 2));
  }
  else
  {
    ReleaseInterface<CSharedSection>((CResource **)this + 4);
  }
}
