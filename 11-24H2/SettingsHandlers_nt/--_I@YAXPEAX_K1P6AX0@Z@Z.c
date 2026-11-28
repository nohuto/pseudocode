/*
 * XREFs of ??_I@YAXPEAX_K1P6AX0@Z@Z @ 0x18006AB88
 * Callers:
 *     ?GetActivationErrorDetailsFromCloud@CEMErrorHandler@@SAJJPEAPEAG0@Z @ 0x180289FF0 (-GetActivationErrorDetailsFromCloud@CEMErrorHandler@@SAJJPEAPEAG0@Z.c)
 * Callees:
 *     ??1SH_SSTRING@@QEAA@XZ @ 0x1800E8934 (--1SH_SSTRING@@QEAA@XZ.c)
 */

void __fastcall `vector destructor iterator'(char *a1, __int64 a2, __int64 a3, void (*a4)(void *))
{
  __int64 v4; // rdi
  SH_SSTRING *v5; // rbx

  v4 = 6LL;
  v5 = (SH_SSTRING *)(a1 + 48);
  do
  {
    v5 = (SH_SSTRING *)((char *)v5 - 8);
    SH_SSTRING::~SH_SSTRING(v5);
    --v4;
  }
  while ( v4 );
}
