/*
 * XREFs of LdrpInitializeExceptionTable
 * Callers:
 *     LdrpInitializeProcess
 * Callees:
 *     LdrProtectMrdata
 *     RtlImageNtHeaderEx
 *     RtlInsertInvertedFunctionTable
 *     RtlpxLookupFunctionTable
 *     RtlRemoveInvertedFunctionTable
 */

void __fastcall LdrpInitializeExceptionTable(PVOID BaseAddress)
{
  unsigned int SizeOfImage; // ebx
  __int128 v3; // [rsp+20h] [rbp-28h] BYREF
  __int64 v4; // [rsp+30h] [rbp-18h]
  PIMAGE_NT_HEADERS OutHeaders; // [rsp+58h] [rbp+10h] BYREF

  RtlImageNtHeaderEx(3u, BaseAddress, 0LL, &OutHeaders);
  SizeOfImage = OutHeaders->OptionalHeader.SizeOfImage;
  RtlInsertInvertedFunctionTable((unsigned __int64)BaseAddress, SizeOfImage);
  RtlpxLookupFunctionTable(BaseAddress, (__int64 *)&v3);
  LdrProtectMrdata(0);
  qword_18019C540 = v4;
  xmmword_18019C530 = v3;
  LODWORD(qword_18019C540) = SizeOfImage;
  RtlRemoveInvertedFunctionTable((__int64)BaseAddress);
  LdrProtectMrdata(1);
}
