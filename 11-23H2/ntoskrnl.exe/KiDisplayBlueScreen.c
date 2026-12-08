/*
 * XREFs of KiDisplayBlueScreen
 * Callers:
 *     KeBugCheck2
 * Callees:
 *     __security_check_cookie
 *     BgpFwAcquireLock
 *     BgpFwDisplayBugCheckScreen
 *     BgpFwReleaseLock
 *     HeadlessDispatch
 *     InbvAcquireDisplayOwnership
 *     IoSaveBugCheckProgress
 *     KeGetBugMessageText
 *     KiBugCheckConvertParameterValueToUnicodeString
 *     KiDumpParameterImages
 *     KiHeadlessDisplayString
 *     memcmp
 *     memset
 *     RtlStringCbPrintfExA
 */

__int64 __fastcall KiDisplayBlueScreen(char a1)
{
  __int64 v2; // r14
  __int64 v3; // rbx
  unsigned __int64 *v4; // rsi
  __int64 v5; // rdx
  char *v6; // rcx
  _OWORD *v7; // rax
  __int64 Length; // rcx
  char *Buffer; // rdx
  __int64 v10; // r8
  __int64 v11; // rdi
  _WORD *v12; // r9
  __int64 v13; // r10
  __int16 v14; // ax
  __int64 v15; // rax
  unsigned int v16; // r15d
  unsigned __int16 *v17; // r15
  unsigned __int16 *v18; // rbx
  _OWORD *v19; // rbx
  __int64 v20; // rdi
  __int64 *v21; // rbx
  char v23; // [rsp+48h] [rbp-C0h] BYREF
  int v24; // [rsp+4Ch] [rbp-BCh] BYREF
  NTSTRSAFE_PSTR ppszDestEnd; // [rsp+50h] [rbp-B8h] BYREF
  STRING ppszDestEnd_8; // [rsp+58h] [rbp-B0h] BYREF
  _OWORD v27[6]; // [rsp+68h] [rbp-A0h] BYREF
  char pszDest[16]; // [rsp+C8h] [rbp-40h] BYREF
  char v29; // [rsp+D8h] [rbp-30h] BYREF
  char v30; // [rsp+178h] [rbp+70h] BYREF

  memset(v27, 0, sizeof(v27));
  ppszDestEnd = 0LL;
  v24 = KiBugCheckData[0];
  v23 = 1;
  ppszDestEnd_8 = 0LL;
  HeadlessDispatch(0xEu, 0LL, 0LL, 0LL, 0LL);
  HeadlessDispatch(1u, (__int64)&v23, 1LL, 0LL, 0LL);
  v2 = 4LL;
  HeadlessDispatch(0x14u, (__int64)&v24, 4LL, 0LL, 0LL);
  IoSaveBugCheckProgress(129);
  v3 = KiBugCheckDriver;
  v4 = (unsigned __int64 *)&qword_140C42848;
  if ( KiBugCheckDriver
    || (KiDumpParameterImages(0LL, (unsigned __int64 *)&qword_140C42848, 4u, 0), (v3 = KiBugCheckDriver) != 0) )
  {
    if ( *(_WORD *)v3 == 30 && !memcmp(*(const void **)(v3 + 8), L"VerifierExt.sys", 0x1EuLL) )
    {
      v3 = 0LL;
    }
  }
  v5 = 4LL;
  *((_QWORD *)&v27[1] + 1) = &v30;
  v6 = &v29;
  WORD1(v27[1]) = 256;
  v7 = &v27[2];
  do
  {
    *((_QWORD *)v7 + 1) = v6;
    v6 += 38;
    *(_DWORD *)v7++ = 2490404;
    --v5;
  }
  while ( v5 );
  if ( KeGetBugMessageText(KiBugCheckData[0], &ppszDestEnd_8) )
  {
    Buffer = ppszDestEnd_8.Buffer;
    Length = ppszDestEnd_8.Length;
  }
  else
  {
    RtlStringCbPrintfExA(pszDest, 0xBuLL, &ppszDestEnd, 0LL, 0, "0x%08x", LODWORD(KiBugCheckData[0]));
    Length = (unsigned __int16)ppszDestEnd;
    LOWORD(Length) = (_WORD)ppszDestEnd - (unsigned __int16)pszDest;
    Buffer = pszDest;
  }
  v10 = 0LL;
  v11 = *((_QWORD *)&v27[1] + 1);
  if ( (unsigned __int16)Length >= (unsigned __int16)((WORD1(v27[1]) >> 1) - 1) )
  {
    LOWORD(Length) = (WORD1(v27[1]) >> 1) - 1;
  }
  if ( (_WORD)Length )
  {
    v12 = (_WORD *)*((_QWORD *)&v27[1] + 1);
    v13 = (unsigned __int16)Length;
    v10 = (unsigned __int16)Length;
    do
    {
      v14 = *Buffer++;
      *v12++ = v14;
      --v13;
    }
    while ( v13 );
  }
  v15 = (unsigned __int16)v10;
  LOWORD(v10) = 2 * v10;
  LOWORD(v27[1]) = v10;
  *(_WORD *)(v11 + 2 * v15) = 0;
  InbvAcquireDisplayOwnership(Length, (__int64)Buffer, v10);
  IoSaveBugCheckProgress(130);
  v16 = KiBugCheckData[0];
  v27[0] = 0LL;
  BgpFwAcquireLock();
  if ( (dword_140C0E4B0 & 2) != 0 )
  {
    BgpFwDisplayBugCheckScreen(v16, &qword_140C42848, (unsigned __int16 *)v3, v27, a1);
    v11 = *((_QWORD *)&v27[1] + 1);
  }
  BgpFwReleaseLock();
  IoSaveBugCheckProgress(128);
  v17 = *(unsigned __int16 **)&v27[0];
  if ( *(_QWORD *)&v27[0] && (v18 = (unsigned __int16 *)*((_QWORD *)&v27[0] + 1)) != 0LL )
  {
    KiHeadlessDisplayString((__int64)L"\r\n", 6LL);
    KiHeadlessDisplayString(*((_QWORD *)v17 + 1), *v17);
    KiHeadlessDisplayString((__int64)L"\r\n", 6LL);
    KiHeadlessDisplayString(*((_QWORD *)v18 + 1), *v18);
  }
  else
  {
    v19 = &v27[2];
    v20 = 4LL;
    do
    {
      KiBugCheckConvertParameterValueToUnicodeString(*v4++, (__int64)v19++);
      --v20;
    }
    while ( v20 );
    v11 = *((_QWORD *)&v27[1] + 1);
  }
  KiHeadlessDisplayString((__int64)L"\r\n", 6LL);
  KiHeadlessDisplayString(v11, LOWORD(v27[1]));
  if ( KiBugCheckDriver )
  {
    KiHeadlessDisplayString((__int64)L"\r\n", 6LL);
    KiHeadlessDisplayString(*(_QWORD *)(KiBugCheckDriver + 8), *(unsigned __int16 *)KiBugCheckDriver);
  }
  KiHeadlessDisplayString((__int64)L"\r\n", 6LL);
  KiHeadlessDisplayString((__int64)L"\r\n", 6LL);
  v21 = (__int64 *)&v27[2] + 1;
  do
  {
    KiHeadlessDisplayString(*v21, *((unsigned __int16 *)v21 - 4));
    KiHeadlessDisplayString((__int64)L"\r\n", 6LL);
    v21 += 2;
    --v2;
  }
  while ( v2 );
  return KiHeadlessDisplayString((__int64)L"\r\n", 6LL);
}
