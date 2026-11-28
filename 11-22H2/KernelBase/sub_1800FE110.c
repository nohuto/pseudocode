/*
 * XREFs of sub_1800FE110 @ 0x1800FE110
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800FDF6C @ 0x1800FDF6C (sub_1800FDF6C.c)
 *     sub_1800FE22C @ 0x1800FE22C (sub_1800FE22C.c)
 *     sub_18016D144 @ 0x18016D144 (sub_18016D144.c)
 *     sub_18016D388 @ 0x18016D388 (sub_18016D388.c)
 *     sub_18016DA28 @ 0x18016DA28 (sub_18016DA28.c)
 *     sub_18016DB80 @ 0x18016DB80 (sub_18016DB80.c)
 *     sub_18016E394 @ 0x18016E394 (sub_18016E394.c)
 */

void __fastcall sub_1800FE110(PTP_CALLBACK_INSTANCE a1, _RTL_SRWLOCK *a2, PVOID a3, PIO_STATUS_BLOCK a4)
{
  int Information; // ebx
  unsigned int v6; // ebx
  unsigned int v7; // eax
  __int64 v8; // rcx
  NTSTATUS Status; // [rsp+38h] [rbp+10h] BYREF
  int v10; // [rsp+3Ch] [rbp+14h]

  Information = a4->Information;
  Status = a4->Status;
  v10 = (int)a3;
  if ( (byte_180382468 & 4) != 0 )
    sub_18016D144(a1, a2, (char *)a2[22].Ptr + 16, (unsigned __int16)Information);
  RtlAcquireSRWLockExclusive((PRTL_SRWLOCK)a2[22].Ptr + 8);
  switch ( (unsigned __int16)Information )
  {
    case 1u:
    case 2u:
      v7 = sub_1800FDF6C(a2);
      break;
    case 3u:
      v7 = sub_18016DB80(a2);
      break;
    case 4u:
      v7 = sub_18016E394(a2, &Status, HIWORD(Information));
      break;
    case 0xFFFFu:
      v7 = sub_18016DA28(a2, &Status);
      break;
    default:
      v6 = 4317;
      goto LABEL_14;
  }
  v6 = v7;
LABEL_14:
  RtlReleaseSRWLockExclusive((PRTL_SRWLOCK)a2[22].Ptr + 8);
  if ( (byte_180382468 & 4) != 0 )
    sub_18016D388(v8, &unk_180353258, v6);
  if ( v6 )
    sub_1800FE22C(a2, v6, 0LL, 0LL);
}
