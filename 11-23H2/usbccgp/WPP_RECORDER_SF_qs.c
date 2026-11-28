/*
 * XREFs of WPP_RECORDER_SF_qs @ 0x1C000AD60
 * Callers:
 *     UsbcDbgBreak @ 0x1C0014CC8 (UsbcDbgBreak.c)
 *     GetDeviceText @ 0x1C0029BC0 (GetDeviceText.c)
 *     ChangeParentD3ColdStateLocked @ 0x1C002B874 (ChangeParentD3ColdStateLocked.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00102A0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_RECORDER_SF_qs(
        __int64 a1,
        unsigned __int8 a2,
        unsigned int a3,
        unsigned __int16 a4,
        __int64 a5,
        char a6,
        const char *a7)
{
  const char *v7; // rdi
  __int64 v10; // rbx
  unsigned __int64 v11; // rsi
  unsigned int v12; // r14d
  int v14; // eax
  __int64 v15; // rbx
  char *v17; // r10
  __int64 v18; // rcx
  __int64 v19; // rcx
  const char *v20; // rdx
  int v21; // [rsp+20h] [rbp-48h]

  v7 = a7;
  v10 = -1LL;
  v11 = (unsigned __int64)a3 >> 16;
  v12 = a2;
  v14 = *((_DWORD *)&WPP_GLOBAL_Control->Timer + 20 * v11 + (((a3 - 1) >> 5) & 0x7FF) + 1);
  if ( _bittest(&v14, (a3 - 1) & 0x1F) )
  {
    v17 = (char *)WPP_GLOBAL_Control + 80 * v11;
    if ( (unsigned __int8)v17[41] >= a2 )
    {
      if ( a7 )
      {
        v18 = -1LL;
        do
          ++v18;
        while ( a7[v18] );
        v19 = v18 + 1;
      }
      else
      {
        v19 = 5LL;
      }
      v20 = a7;
      if ( !a7 )
        v20 = "NULL";
      pfnWppTraceMessage(*((_QWORD *)v17 + 3), 43LL, a5, a4, &a6, 8LL, v20, v19, 0LL);
    }
  }
  if ( v7 )
  {
    do
      ++v10;
    while ( v7[v10] );
    v15 = v10 + 1;
  }
  else
  {
    v15 = 5LL;
    v7 = "NULL";
  }
  LOWORD(v21) = a4;
  return WppAutoLogTrace(a1, v12, a3, a5, v21, &a6, 8LL, v7, v15, 0LL);
}
