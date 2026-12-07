/*
 * XREFs of ?HSTRINGtoUTF8@@YA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@PEAUHSTRING__@@@Z
 * Callers:
 *     ?Show@CSharePickerExperienceManager@@UEAAJPEAUISharingOperation@DataTransfer@Internal@ApplicationModel@Windows@@PEAUIShareExperienceCallbacks@Share@Shell@46@PEAUHSTRING__@@@Z
 * Callees:
 *     ?append@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@_KD@Z
 */

// Hidden C++ exception states: #wind=1
__int64 *__fastcall HSTRINGtoUTF8(__int64 *a1, HSTRING a2)
{
  const WCHAR *StringRawBuffer; // rax
  const WCHAR *v4; // rdi
  int v5; // eax
  int cbMultiByte; // esi
  unsigned __int64 v7; // rdx
  __int64 v8; // rcx
  CHAR *lpMultiByteStr; // rax

  a1[3] = 15LL;
  a1[2] = 0LL;
  *(_BYTE *)a1 = 0;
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
        if ( v7 > a1[2] )
        {
          std::string::append(a1, v5 - 1 - a1[2], 0);
        }
        else
        {
          if ( (unsigned __int64)a1[3] < 0x10 )
          {
            v8 = (__int64)a1;
          }
          else
          {
            v8 = *a1;
          }
          a1[2] = v7;
          *(_BYTE *)(v8 + v7) = 0;
        }
        if ( (unsigned __int64)a1[3] < 0x10 )
        {
          lpMultiByteStr = (CHAR *)a1;
        }
        else
        {
          lpMultiByteStr = (CHAR *)*a1;
        }
        WideCharToMultiByte(0xFDE9u, 0, v4, -1, lpMultiByteStr, cbMultiByte, 0LL, 0LL);
      }
    }
  }
  return a1;
}
