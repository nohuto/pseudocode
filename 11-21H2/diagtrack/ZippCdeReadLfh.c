/*
 * XREFs of ZippCdeReadLfh @ 0x180309E0C
 * Callers:
 *     ZippCdeGetOffsetToData @ 0x1803099AC (ZippCdeGetOffsetToData.c)
 * Callees:
 *     LogErrorFxn @ 0x1803071C0 (LogErrorFxn.c)
 *     Alloc @ 0x1803078B4 (Alloc.c)
 *     Free @ 0x18030795C (Free_ea_18030795C.c)
 *     Read @ 0x1803079A0 (Read.c)
 *     Seek @ 0x1803079F4 (Seek.c)
 *     ZippCdeReadFh @ 0x180309D6C (ZippCdeReadFh.c)
 */

__int64 __fastcall ZippCdeReadLfh(__int64 a1, _QWORD *a2, unsigned __int64 a3, unsigned __int64 a4, _DWORD *a5)
{
  _DWORD *v5; // rdi
  _DWORD *v9; // rsi
  unsigned int v10; // ebx
  int v11; // edx
  int v12; // eax
  __int64 v13; // rcx
  __int64 v14; // r8
  int Fh; // eax
  _DWORD *v17; // [rsp+58h] [rbp+10h] BYREF

  v5 = 0LL;
  v17 = 0LL;
  if ( !a2 || (v9 = a5) == 0LL )
  {
    v10 = -2147024809;
    goto LABEL_16;
  }
  if ( a3 >= a4 )
  {
    v10 = -2147483637;
LABEL_16:
    v11 = v10;
    goto LABEL_17;
  }
  if ( a4 - a3 < 0x1E )
    goto LABEL_6;
  v12 = Alloc(a1, 0x1EuLL, &v17);
  v10 = v12;
  if ( v12 < 0 || (v12 = Seek((__int64)a2, a3, v14), v10 = v12, v12 < 0) )
  {
    LogErrorFxn(v13, v12);
    v5 = v17;
  }
  else
  {
    v5 = v17;
    Fh = Read(a2);
    v10 = Fh;
    if ( Fh < 0 || (*v9 = *v5, Fh = ZippCdeReadFh((__int64)v5, 0x1EuLL, 4uLL, (__int64)(v9 + 2)), v10 = Fh, Fh < 0) )
    {
      v11 = Fh;
      goto LABEL_17;
    }
    if ( *v9 != 67324752 )
    {
LABEL_6:
      v11 = -2147024883;
      v10 = -2147024883;
LABEL_17:
      LogErrorFxn(a1, v11);
      goto LABEL_18;
    }
    v10 = 0;
  }
LABEL_18:
  Free(a1, v5);
  return v10;
}
