/*
 * XREFs of ?_GetDate@CDirectAccessListener@DataModel@SystemSettings@@AEBAJPEAPEAG@Z @ 0x1800A06F8
 * Callers:
 *     ?_SendEmail@CDirectAccessListener@DataModel@SystemSettings@@AEBAXQEBG@Z @ 0x1800A1030 (-_SendEmail@CDirectAccessListener@DataModel@SystemSettings@@AEBAXQEBG@Z.c)
 * Callees:
 *     ??1?$CCoTaskMemPtr@E@@QEAA@XZ @ 0x180034478 (--1-$CCoTaskMemPtr@E@@QEAA@XZ.c)
 *     ??$_AllocArray@GVCTCoAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z @ 0x180052AB8 (--$_AllocArray@GVCTCoAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CDirectAccessListener::_GetDate(WCHAR *this, unsigned __int16 **a2)
{
  int DateFormat; // eax
  unsigned __int64 v4; // rcx
  int v5; // edi
  int v6; // ebx
  unsigned __int16 *v7; // rdi
  signed int v8; // eax
  signed int LastError; // eax
  int cchDate; // [rsp+28h] [rbp-20h]
  LPWSTR lpDateStr; // [rsp+50h] [rbp+8h] BYREF

  lpDateStr = this;
  *a2 = 0LL;
  DateFormat = GetDateFormatEx(0LL, 1u, 0LL, 0LL, 0LL, 0, 0LL);
  v5 = DateFormat;
  if ( DateFormat <= 0 )
  {
    LastError = GetLastError();
    v6 = LastError;
    if ( LastError > 0 )
      return (unsigned __int16)LastError | 0x80070000;
  }
  else
  {
    lpDateStr = 0LL;
    v6 = _AllocArray<unsigned short,CTCoAllocPolicy>(v4, 1LL, DateFormat, &lpDateStr);
    if ( v6 >= 0 )
    {
      cchDate = v5;
      v7 = (unsigned __int16 *)lpDateStr;
      if ( GetDateFormatEx(0LL, 1u, 0LL, 0LL, lpDateStr, cchDate, 0LL) <= 0 )
      {
        v8 = GetLastError();
        v6 = v8;
        if ( v8 > 0 )
          v6 = (unsigned __int16)v8 | 0x80070000;
      }
      else
      {
        lpDateStr = 0LL;
        *a2 = v7;
      }
    }
    CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>((void **)&lpDateStr);
  }
  return (unsigned int)v6;
}
