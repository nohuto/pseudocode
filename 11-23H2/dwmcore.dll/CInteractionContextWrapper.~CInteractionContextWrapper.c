/*
 * XREFs of ??1CInteractionContextWrapper@@EEAA@XZ
 * Callers:
 *     ??_GCInteractionContextWrapper@@EEAAPEAXI@Z
 * Callees:
 *     ??1?$CQueue@PEAVCBufferedInteractionOutput@@@@QEAA@XZ
 *     ?RemoveAll@?$CArray@PEAVCBufferedOutputPointer@@V?$CArrayEqualHelper@PEAVCBufferedOutputPointer@@@@@@QEAAXXZ
 *     ?ResetBufferedOutput@CInteractionContextWrapper@@UEAAXXZ
 */

void __fastcall CInteractionContextWrapper::~CInteractionContextWrapper(CInteractionContextWrapper *this)
{
  *(_QWORD *)this = &CInteractionContextWrapper::`vftable';
  if ( *((_QWORD *)this + 2) )
  {
    DestroyInteractionContext();
    *((_QWORD *)this + 2) = 0LL;
    CInteractionContextWrapper::ResetBufferedOutput(this);
  }
  CArray<CBufferedOutputPointer *,CArrayEqualHelper<CBufferedOutputPointer *>>::RemoveAll((__int64)this + 600);
  CQueue<CBufferedInteractionOutput *>::~CQueue<CBufferedInteractionOutput *>((_DWORD *)this + 134);
}
