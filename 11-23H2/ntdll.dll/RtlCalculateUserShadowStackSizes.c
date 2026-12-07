/*
 * XREFs of RtlCalculateUserShadowStackSizes
 * Callers:
 *     RtlCreateUserFiberShadowStack
 * Callees:
 *     RtlULongLongSub
 */

NTSTATUS __fastcall RtlCalculateUserShadowStackSizes(__int64 a1, ULONGLONG *a2)
{
  NTSTATUS result; // eax
  ULONGLONG v4; // rcx
  __int64 v5; // r10
  ULONGLONG *v6; // r11
  ULONGLONG v7; // rcx
  ULONGLONG v8; // rdx
  ULONGLONG pullResult; // [rsp+30h] [rbp+8h] BYREF
  ULONGLONG v10; // [rsp+48h] [rbp+20h] BYREF

  result = RtlULongLongSub(*(_QWORD *)(a1 + 16), *(_QWORD *)(a1 + 32), &pullResult);
  if ( result >= 0 )
  {
    result = RtlULongLongSub(v4, *(_QWORD *)(v5 + 24), &v10);
    if ( result >= 0 )
    {
      v7 = pullResult;
      if ( pullResult < 0x1000 || (pullResult & 0xFFF) != 0 || v10 < 0x1000 || (v10 & 0xFFF) != 0 || v10 > pullResult )
      {
        return STATUS_INVALID_PARAMETER;
      }
      else
      {
        v8 = (v10 / 5 + 4095) & 0xFFFFFFFFFFFFF000uLL;
        if ( pullResult < v8 + 0x2000 )
        {
          v7 = v8 + 0x2000;
        }
        *a2 = v7;
        *v6 = v8;
      }
    }
  }
  return result;
}
