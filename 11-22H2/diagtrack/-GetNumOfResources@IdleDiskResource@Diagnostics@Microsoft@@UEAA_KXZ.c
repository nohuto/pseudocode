/*
 * XREFs of ?GetNumOfResources@IdleDiskResource@Diagnostics@Microsoft@@UEAA_KXZ @ 0x1800FD7F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::Diagnostics::IdleDiskResource::GetNumOfResources(
        Microsoft::Diagnostics::IdleDiskResource *this)
{
  return (__int64)(*((_QWORD *)this + 8) - *((_QWORD *)this + 7)) >> 3;
}
