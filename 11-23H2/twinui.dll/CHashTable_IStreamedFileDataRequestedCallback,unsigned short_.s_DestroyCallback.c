/*
 * XREFs of ?s_DestroyCallback@?$CHashTable@UIStreamedFileDataRequestedCallback@@G@@CAXPEAEIPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

void __fastcall CHashTable<IStreamedFileDataRequestedCallback,unsigned short>::s_DestroyCallback(
        unsigned __int8 *a1,
        __int64 a2,
        void (__fastcall **a3)(_QWORD))
{
  (*a3)(*(_QWORD *)a1);
}
