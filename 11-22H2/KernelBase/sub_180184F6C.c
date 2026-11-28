/*
 * XREFs of sub_180184F6C @ 0x180184F6C
 * Callers:
 *     sub_18005F808 @ 0x18005F808 (sub_18005F808.c)
 * Callees:
 *     sub_18005DD54 @ 0x18005DD54 (sub_18005DD54.c)
 *     sub_180184D88 @ 0x180184D88 (sub_180184D88.c)
 */

__int64 __fastcall sub_180184F6C(
        void *a1,
        _KEY_VALUE_ENTRY *a2,
        ULONG a3,
        void *a4,
        ULONG *BufferLength,
        ULONG *RequiredBufferLength)
{
  __int64 result; // rax
  void *v11; // rbx
  unsigned int MultipleValueKey; // eax
  HANDLE v13; // rcx
  unsigned int v14; // esi
  HANDLE v15; // rcx
  HANDLE KeyHandle; // [rsp+40h] [rbp-18h] BYREF
  void *v17; // [rsp+48h] [rbp-10h] BYREF

  v17 = 0LL;
  KeyHandle = 0LL;
  result = sub_18005DD54(0LL, a1, 0x2000000, &KeyHandle, &v17);
  if ( (int)result < 0 )
    return result;
  v11 = v17;
  if ( !KeyHandle )
  {
    v13 = v17;
    if ( v17 )
    {
LABEL_7:
      MultipleValueKey = NtQueryMultipleValueKey(v13, a2, a3, a4, BufferLength, RequiredBufferLength);
      goto LABEL_8;
    }
LABEL_6:
    v13 = KeyHandle;
    goto LABEL_7;
  }
  if ( !v17 )
    goto LABEL_6;
  MultipleValueKey = sub_180184D88(v17, KeyHandle, (__int64)a2, a3, (__int64)a4, BufferLength, RequiredBufferLength);
LABEL_8:
  v14 = MultipleValueKey;
  v15 = v11;
  if ( a1 == v11 )
    v15 = KeyHandle;
  NtClose(v15);
  return v14;
}
