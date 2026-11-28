/*
 * XREFs of ?Release@FileWrapStream@Diagnostics@Microsoft@@UEAAKXZ @ 0x18020AD60
 * Callers:
 *     <none>
 * Callees:
 *     ??_GFileWrapStream@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x18020A6C4 (--_GFileWrapStream@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::FileWrapStream::Release(Microsoft::Diagnostics::FileWrapStream *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v1 && this )
    Microsoft::Diagnostics::FileWrapStream::`scalar deleting destructor'(this);
  return v1;
}
