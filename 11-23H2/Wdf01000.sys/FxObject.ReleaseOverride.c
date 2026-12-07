/*
 * XREFs of ?ReleaseOverride@FxObject@@UEAAKGPEAXJPEBD@Z
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop
 */

__int64 __fastcall FxObject::ReleaseOverride(
        FxObject *this,
        unsigned __int16 Offset,
        void *Tag,
        unsigned int Line,
        const char *File)
{
  return ((__int64 (__fastcall *)(FxObject *, void *, _QWORD, const char *))this->Release)(this, Tag, Line, File);
}
