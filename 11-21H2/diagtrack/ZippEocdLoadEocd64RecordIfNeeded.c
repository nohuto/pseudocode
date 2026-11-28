/*
 * XREFs of ZippEocdLoadEocd64RecordIfNeeded @ 0x180308AE0
 * Callers:
 *     ZipEocdRead @ 0x18030884C (ZipEocdRead.c)
 * Callees:
 *     memset_0 @ 0x18017A2D4 (memset_0.c)
 *     LogErrorFxn @ 0x1803071C0 (LogErrorFxn.c)
 *     Read @ 0x1803079A0 (Read.c)
 *     Seek @ 0x1803079F4 (Seek.c)
 */

__int64 __fastcall ZippEocdLoadEocd64RecordIfNeeded(
        __int64 a1,
        void *a2,
        size_t a3,
        unsigned __int64 a4,
        unsigned __int64 a5,
        unsigned __int64 a6,
        unsigned __int64 *a7)
{
  _QWORD *v9; // rbp
  unsigned int v10; // r10d
  int v11; // eax
  int v12; // edx
  int v13; // r10d

  v9 = (_QWORD *)a1;
  if ( !a1 || !a2 || !a3 || !a7 )
  {
    v13 = -2147024809;
    goto LABEL_23;
  }
  if ( a3 < 0x38 || (a1 = a6, a5 >= a6) || a4 >= a6 || a3 > a6 || a4 > a6 - a3 )
  {
    v13 = -2147483637;
    goto LABEL_23;
  }
  if ( a5 < a4 || a4 + a3 - a5 < 0x38 )
  {
    if ( a6 >= 0x38 && a6 - 56 > a5 )
    {
      v11 = Seek((__int64)v9, a5, a3);
      if ( v11 >= 0 )
      {
        memset_0(a2, 0, a3);
        v11 = Read(v9);
        if ( v11 >= 0 )
        {
          *a7 = a5;
          return 0;
        }
      }
      v12 = v11;
LABEL_24:
      LogErrorFxn(a1, v12);
      return v10;
    }
    v13 = -2147024883;
LABEL_23:
    v12 = v13;
    goto LABEL_24;
  }
  *a7 = a4;
  return 0;
}
