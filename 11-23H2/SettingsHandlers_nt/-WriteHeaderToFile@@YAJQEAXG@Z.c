/*
 * XREFs of ?WriteHeaderToFile@@YAJQEAXG@Z @ 0x1800EA278
 * Callers:
 *     ?DeleteSpellerFile@@YAJXZ @ 0x1800E9CEC (-DeleteSpellerFile@@YAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18000C690 (__security_check_cookie.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x18001FAD4 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18001FC10 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ @ 0x180028DCC (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAXXZ.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z @ 0x180028EA8 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z.c)
 *     McTemplateU0sqq_EventWriteTransfer @ 0x1800C2BD0 (McTemplateU0sqq_EventWriteTransfer.c)
 *     ?FailFastWithHR@@YAXJ_K0@Z @ 0x1800EA1B0 (-FailFastWithHR@@YAXJ_K0@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall WriteHeaderToFile(HANDLE hFile, __int64 a2)
{
  unsigned __int16 *v3; // rdi
  signed int v4; // ebx
  HRESULT v5; // eax
  __int64 v6; // rdx
  __int64 v7; // rcx
  unsigned __int64 v8; // r8
  DWORD v9; // r14d
  unsigned __int32 v10; // esi
  unsigned __int16 *v11; // rax
  DWORD v12; // ecx
  unsigned __int16 **v13; // r8
  __int64 v14; // r12
  HRESULT v15; // eax
  int v16; // ebx
  signed int v17; // eax
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 v20; // rax
  int v21; // r9d
  signed int LastError; // eax
  DWORD NumberOfBytesWritten; // [rsp+30h] [rbp-50h] BYREF
  unsigned __int16 *v25[2]; // [rsp+38h] [rbp-48h] BYREF
  __m128i si128; // [rsp+48h] [rbp-38h]
  unsigned __int16 v27[12]; // [rsp+58h] [rbp-28h] BYREF
  ULONG_PTR retaddr; // [rsp+B8h] [rbp+38h]

  NumberOfBytesWritten = 0;
  v3 = 0LL;
  v25[0] = 0LL;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  if ( !(_WORD)a2 )
  {
    v4 = -2147467259;
    if ( (Microsoft_WindowsPhone_InputEnableBits & 1) != 0 )
      McTemplateU0sqq_EventWriteTransfer((__int64)hFile, a2, "WriteHeaderToFile", 290, 5);
    goto LABEL_36;
  }
  v5 = StringCchPrintfW(v27, 0xBuLL, (size_t *)L"#LID %d", (unsigned __int16)a2);
  v4 = v5;
  if ( v5 < 0 )
  {
    if ( (Microsoft_WindowsPhone_InputEnableBits & 1) != 0 )
      McTemplateU0sqq_EventWriteTransfer(v7, v6, "WriteHeaderToFile", 291, v5);
    goto LABEL_36;
  }
  v8 = -1LL;
  do
    ++v8;
  while ( v27[v8] );
  std::wstring::assign((char *)v25, v27, v8);
  v9 = 2 * si128.m128i_i32[0] + 6;
  v10 = 2 * si128.m128i_i32[0] + 8;
  v11 = (unsigned __int16 *)CoTaskMemAlloc(v10);
  v3 = v11;
  *v11 = -257;
  v12 = v9 >> 1;
  v13 = v25;
  if ( si128.m128i_i64[1] >= 8uLL )
    v13 = (unsigned __int16 **)v25[0];
  v14 = v12;
  v15 = StringCchPrintfW(v11 + 1, v12, (size_t *)v13);
  v16 = v15;
  if ( v15 )
  {
    if ( v15 == -2147024882 )
      TerminateProcessOnMemoryExhaustion(0LL);
    FailFastWithHR(v16, retaddr, 0x137uLL);
  }
  v17 = StringCchCatW(v3 + 1, v14, L"\r\n");
  v4 = v17;
  if ( v17 )
  {
    if ( v17 == -2147024882 )
      TerminateProcessOnMemoryExhaustion(0LL);
    FailFastWithHR(v4, retaddr, 0x138uLL);
  }
  v20 = (unsigned int)(2 * si128.m128i_i32[0] + 6);
  if ( v10 - (_DWORD)v20 != 2 )
  {
    v4 = -2147418113;
    if ( (Microsoft_WindowsPhone_InputEnableBits & 1) == 0 )
      goto LABEL_36;
    v21 = 319;
    goto LABEL_35;
  }
  if ( *((_BYTE *)v3 + v20) || *((_BYTE *)v3 + v20 + 1) )
  {
    v4 = -2147418113;
    if ( (Microsoft_WindowsPhone_InputEnableBits & 1) == 0 )
      goto LABEL_36;
    v21 = 320;
    goto LABEL_35;
  }
  if ( WriteFile(hFile, v3, v9, &NumberOfBytesWritten, 0LL) )
    goto LABEL_39;
  LastError = GetLastError();
  v4 = LastError;
  if ( LastError > 0 )
    v4 = (unsigned __int16)LastError | 0x80070000;
  if ( v4 >= 0 )
  {
LABEL_39:
    if ( NumberOfBytesWritten == v9 )
      goto LABEL_36;
    v4 = -2147418113;
    if ( (Microsoft_WindowsPhone_InputEnableBits & 1) == 0 )
      goto LABEL_36;
    v21 = 332;
LABEL_35:
    McTemplateU0sqq_EventWriteTransfer(v19, v18, "WriteHeaderToFile", v21, 255);
    goto LABEL_36;
  }
  if ( (Microsoft_WindowsPhone_InputEnableBits & 1) != 0 )
    McTemplateU0sqq_EventWriteTransfer(v19, v18, "WriteHeaderToFile", 329, v4);
LABEL_36:
  CoTaskMemFree(v3);
  std::wstring::_Tidy_deallocate((__int64)v25);
  return (unsigned int)v4;
}
