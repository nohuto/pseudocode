/*
 * XREFs of ViCheckPadding
 * Callers:
 *     ViFreeMapRegisterFile
 *     ViSpecialFreeCommonBuffer
 * Callees:
 *     VfReportIssueWithOptions
 *     ViCheckTag
 *     ViHalPreprocessOptions
 *     ViHasBufferBeenTouched
 */

void __fastcall ViCheckPadding(_BYTE *a1, unsigned int a2, ULONG_PTR a3, unsigned int a4)
{
  _BYTE *v6; // rax
  ULONG_PTR v7; // rbx
  _BYTE *v8; // rsi
  _BYTE *v9; // rbx
  __int64 v10; // rcx
  unsigned __int64 v11; // r14
  _BYTE *v12; // rax
  ULONG_PTR v13; // r14
  _BYTE *v14; // rax
  ULONG_PTR v15; // rbx

  if ( a4 != a2 )
  {
    if ( a4 )
    {
      v8 = (_BYTE *)(a3 + a4);
      v9 = &a1[a2 - (_QWORD)v8];
      v10 = a3 - (unsigned __int64)a1 >= 8;
      v11 = a3 - (_QWORD)a1 - 8;
      if ( a3 - (unsigned __int64)a1 < 8 )
      {
        v11 = a3 - (_QWORD)a1;
      }
      if ( (unsigned __int64)v9 >= 8 )
      {
        v9 -= 8;
        v8 += 8;
        LOBYTE(v10) = v10 | 2;
      }
      ViCheckTag(a3, a4, 0, v10);
      v12 = ViHasBufferBeenTouched(a1, v11);
      v13 = (ULONG_PTR)v12;
      if ( v12 )
      {
        ViHalPreprocessOptions(
          byte_140C0DDF8,
          (__int64 *)"Padding before allocation at %p has been illegally modified at %p.",
          268435471LL,
          4LL,
          a3,
          (__int64)v12);
        VfReportIssueWithOptions(0xE6u, 0xFuLL, 4uLL, a3, v13, byte_140C0DDF8);
      }
      v14 = ViHasBufferBeenTouched(v8, (unsigned __int64)v9);
      v15 = (ULONG_PTR)v14;
      if ( v14 )
      {
        ViHalPreprocessOptions(
          byte_140C0DDFC,
          (__int64 *)"Padding after allocation at %p has been illegally modified at %p.",
          268435471LL,
          5LL,
          a3,
          (__int64)v14);
        VfReportIssueWithOptions(0xE6u, 0xFuLL, 5uLL, a3, v15, byte_140C0DDFC);
      }
    }
    else
    {
      v6 = ViHasBufferBeenTouched(a1, a2);
      v7 = (ULONG_PTR)v6;
      if ( v6 )
      {
        ViHalPreprocessOptions(
          &dword_140C0DE04,
          (__int64 *)"Verified driver or hardware has corrupted memory at %p.",
          268435471LL,
          3LL,
          (__int64)v6,
          0LL);
        VfReportIssueWithOptions(0xE6u, 0xFuLL, 3uLL, v7, 0LL, &dword_140C0DE04);
      }
    }
  }
}
