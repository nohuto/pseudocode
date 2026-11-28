/*
 * XREFs of ?HSTRINGtoUTF8@@YA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@PEAUHSTRING__@@@Z @ 0x180241DE8
 * Callers:
 *     ?Show@CSharePickerExperienceManager@@UEAAJPEAUISharingOperation@DataTransfer@Internal@ApplicationModel@Windows@@PEAUIShareExperienceCallbacks@Share@Shell@46@PEAUHSTRING__@@@Z @ 0x180243D20 (-Show@CSharePickerExperienceManager@@UEAAJPEAUISharingOperation@DataTransfer@Internal@Applicatio.c)
 * Callees:
 *     ?append@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@_KD@Z @ 0x180245168 (-append@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@_KD@Z.c)
 */

// Hidden C++ exception states: #wind=1
CHAR *__fastcall HSTRINGtoUTF8(CHAR *a1, HSTRING a2)
{
  const WCHAR *StringRawBuffer; // rax
  const WCHAR *v4; // rdi
  int v5; // eax
  int cbMultiByte; // esi
  unsigned __int64 v7; // rdx
  CHAR *v8; // rcx
  CHAR *lpMultiByteStr; // rax

  *((_QWORD *)a1 + 3) = 15LL;
  *((_QWORD *)a1 + 2) = 0LL;
  *a1 = 0;
  StringRawBuffer = WindowsGetStringRawBuffer(a2, 0LL);
  v4 = StringRawBuffer;
  if ( StringRawBuffer )
  {
    if ( *StringRawBuffer )
    {
      v5 = WideCharToMultiByte(0xFDE9u, 0, StringRawBuffer, -1, 0LL, 0, 0LL, 0LL);
      cbMultiByte = v5;
      if ( v5 > 0 )
      {
        v7 = v5 - 1;
        if ( v7 > *((_QWORD *)a1 + 2) )
        {
          std::string::append(a1, v5 - 1 - *((_QWORD *)a1 + 2), 0LL);
        }
        else
        {
          if ( *((_QWORD *)a1 + 3) < 0x10uLL )
            v8 = a1;
          else
            v8 = *(CHAR **)a1;
          *((_QWORD *)a1 + 2) = v7;
          v8[v7] = 0;
        }
        if ( *((_QWORD *)a1 + 3) < 0x10uLL )
          lpMultiByteStr = a1;
        else
          lpMultiByteStr = *(CHAR **)a1;
        WideCharToMultiByte(0xFDE9u, 0, v4, -1, lpMultiByteStr, cbMultiByte, 0LL, 0LL);
      }
    }
  }
  return a1;
}
