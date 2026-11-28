/*
 * XREFs of sub_18005E7BC @ 0x18005E7BC
 * Callers:
 *     RegDeleteKeyExInternalW @ 0x18005E6E0 (RegDeleteKeyExInternalW.c)
 * Callees:
 *     sub_18005E970 @ 0x18005E970 (sub_18005E970.c)
 *     sub_1800B4EAC @ 0x1800B4EAC (sub_1800B4EAC.c)
 *     sub_180184280 @ 0x180184280 (sub_180184280.c)
 *     sub_180184778 @ 0x180184778 (sub_180184778.c)
 */

ULONG __fastcall sub_18005E7BC(HANDLE a1, UNICODE_STRING *a2, __int16 a3, int a4, __int64 a5)
{
  UNICODE_STRING v6; // xmm6
  unsigned int Length; // edx
  PWCH Buffer; // r8
  __int64 v10; // rsi
  __int64 v11; // rdx
  int v12; // eax
  __int64 v13; // rdx
  __int64 v14; // rcx
  int v15; // ebx
  char v16; // al
  HANDLE v17; // rsi
  int v19; // eax
  int v20; // [rsp+30h] [rbp-40h] BYREF
  HANDLE v21; // [rsp+38h] [rbp-38h]
  UNICODE_STRING *v22; // [rsp+40h] [rbp-30h]
  int v23; // [rsp+48h] [rbp-28h]
  __int128 v24; // [rsp+50h] [rbp-20h]
  HANDLE v25; // [rsp+90h] [rbp+20h] BYREF
  HANDLE KeyHandle; // [rsp+98h] [rbp+28h] BYREF

  v25 = a1;
  v6 = *a2;
  Length = a2->Length;
  if ( (unsigned __int16)Length >= 2u )
  {
    Buffer = a2->Buffer;
    if ( Buffer )
    {
      if ( (Length & 1) == 0 && !Buffer[((unsigned __int64)Length >> 1) - 1] && !a4 )
      {
        v10 = a5;
        a2->Length = Length - 2;
        if ( ((unsigned __int8)a1 & 2) != 0
          || (dword_180383C58 & 2) != 0 && (v19 = sub_180184778(&v25, a2, v10), a1 = v25, v19) )
        {
          v15 = sub_180184280(a1, a2, (__int64)&KeyHandle, v10);
          if ( v15 < 0 )
          {
LABEL_15:
            *a2 = v6;
            return RtlNtStatusToDosError(v15);
          }
        }
        else
        {
          v21 = a1;
          v20 = 48;
          v23 = 64;
          v22 = a2;
          v11 = a3 & 0x300 | 0x10000u;
          v24 = 0LL;
          if ( v10 )
            v12 = sub_18005E970(&KeyHandle, v11, &v20, 0LL, v10);
          else
            v12 = sub_18005E970(&KeyHandle, v11, &v20, 0LL, 0LL);
          v15 = v12;
        }
        v16 = sub_1800B4EAC(v14, v13);
        v17 = KeyHandle;
        if ( v16 )
          TermsrvDeleteKey(KeyHandle);
        if ( v15 >= 0 )
        {
          v15 = NtDeleteKey(v17);
          NtClose(v17);
        }
        goto LABEL_15;
      }
    }
  }
  return 87;
}
