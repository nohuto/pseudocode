/*
 * XREFs of ?s_EnumCallback@?$CHashTableOfStructs@UFILECLASSENTRY@@@@CAHPEBEI0IPEAX@Z @ 0x18053C670
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CHashTableOfStructs<FILECLASSENTRY>::s_EnumCallback(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        _QWORD *a5)
{
  return ((__int64 (__fastcall *)(__int64, __int64, _QWORD))*a5)(a1, a3, a5[1]);
}
