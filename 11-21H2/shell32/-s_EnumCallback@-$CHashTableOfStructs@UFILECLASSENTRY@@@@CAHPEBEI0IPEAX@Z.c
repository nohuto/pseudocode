/*
 * XREFs of ?s_EnumCallback@?$CHashTableOfStructs@UFILECLASSENTRY@@@@CAHPEBEI0IPEAX@Z @ 0x1804BBF90
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CHashTableOfStructs<FILECLASSENTRY>::s_EnumCallback(
        const unsigned __int8 *a1,
        __int64 a2,
        const unsigned __int8 *a3,
        __int64 a4,
        _QWORD *a5)
{
  return ((__int64 (__fastcall *)(const unsigned __int8 *, const unsigned __int8 *, _QWORD))*a5)(a1, a3, a5[1]);
}
