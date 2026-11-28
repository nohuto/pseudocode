/*
 * XREFs of sub_180042D98 @ 0x180042D98
 * Callers:
 *     sub_180042D24 @ 0x180042D24 (sub_180042D24.c)
 * Callees:
 *     sub_18003E9C4 @ 0x18003E9C4 (sub_18003E9C4.c)
 *     sub_180041CE4 @ 0x180041CE4 (sub_180041CE4.c)
 *     GetProcessHeap @ 0x180043700 (GetProcessHeap.c)
 *     sub_18004398C @ 0x18004398C (sub_18004398C.c)
 *     sub_180068168 @ 0x180068168 (sub_180068168.c)
 *     sub_1801381EC @ 0x1801381EC (sub_1801381EC.c)
 *     sub_18013885C @ 0x18013885C (sub_18013885C.c)
 */

void sub_180042D98(int a1, __int64 a2, __int64 a3, ...)
{
  _DWORD *v3; // rbx
  __int64 v4; // r8
  HANDLE ProcessHeap; // rax
  void *v6; // [rsp+58h] [rbp+20h] BYREF
  va_list va; // [rsp+58h] [rbp+20h]
  va_list va1; // [rsp+60h] [rbp+28h] BYREF

  va_start(va1, a3);
  va_start(va, a3);
  v6 = va_arg(va1, void *);
  if ( a1 )
  {
    if ( a1 == 1 && qword_1803838F8 )
    {
      v3 = *(_DWORD **)(qword_1803838F8 + 8);
      if ( v3 )
      {
        if ( sub_180041CE4() )
        {
          --*v3;
        }
        else
        {
          sub_18004398C(v3 + 2, (void **)va, v4, 0xFFFFFFFFLL);
          if ( !--*v3 )
          {
            sub_18013885C(v3 + 4);
            sub_180068168((void **)va, 0LL);
            sub_1801381EC(v3);
            ProcessHeap = GetProcessHeap();
            RtlFreeHeap(ProcessHeap, 0, v3);
          }
          if ( v6 )
            sub_18003E9C4(v6);
        }
      }
      qword_1803838F8 = 0LL;
    }
  }
  else if ( !qword_1803838F8 )
  {
    qword_180383B28 = 0LL;
    qword_180383B20 = (__int64)"WilError_03";
    qword_1803838F8 = (__int64)&qword_180383B20;
  }
}
