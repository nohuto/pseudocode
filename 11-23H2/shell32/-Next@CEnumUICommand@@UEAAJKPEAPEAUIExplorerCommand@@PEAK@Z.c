/*
 * XREFs of ?Next@CEnumUICommand@@UEAAJKPEAPEAUIExplorerCommand@@PEAK@Z @ 0x1802EB4B0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Next@CEnumUICommand@@AEAAJKAEBU_GUID@@PEAPEAXPEAK@Z @ 0x1801A6826 (-_Next@CEnumUICommand@@AEAAJKAEBU_GUID@@PEAPEAXPEAK@Z.c)
 */

__int64 __fastcall CEnumUICommand::Next(
        CEnumUICommand *this,
        __int64 a2,
        struct IExplorerCommand **a3,
        unsigned int *a4)
{
  return CEnumUICommand::_Next(
           (CEnumUICommand *)((char *)this - 8),
           a2,
           &GUID_a08ce4d0_fa25_44ab_b57c_c7b1c323e0b9,
           (void **)a3,
           a4);
}
