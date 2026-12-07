/*
 * XREFs of ??0CNotificationResourceMarshaler@DirectComposition@@IEAA@W4MIL_RESOURCE_TYPE@@@Z
 * Callers:
 *     ?CreatePrivateMarshaler@CApplicationChannel@DirectComposition@@IEAAJIPEAPEAVCResourceMarshaler@2@@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall DirectComposition::CNotificationResourceMarshaler::CNotificationResourceMarshaler(
        __int64 a1,
        int a2)
{
  __int64 result; // rax

  *(_DWORD *)(a1 + 32) = 0;
  *(_QWORD *)(a1 + 48) = 0LL;
  *(_QWORD *)(a1 + 24) = 1LL;
  *(_DWORD *)(a1 + 20) = ~(_DWORD)a1 ^ 1;
  *(_QWORD *)a1 = &DirectComposition::CNotificationResourceMarshaler::`vftable';
  result = a1;
  *(_DWORD *)(a1 + 36) = a2;
  return result;
}
