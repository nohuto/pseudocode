/*
 * XREFs of DxgkEngGetDC
 * Callers:
 *     <none>
 * Callees:
 *     ??0MDCOBJA@@QEAA@PEAUHDC__@@H@Z
 */

__int64 __fastcall DxgkEngGetDC(__int64 a1, __int64 *a2)
{
  __int64 DC; // rax
  __int64 v4; // rdi
  __int64 *v6; // rsi
  __int64 v7; // rbp
  __int64 *v8; // [rsp+20h] [rbp-28h] BYREF
  int v9; // [rsp+58h] [rbp+10h] BYREF

  if ( a2 )
  {
    *a2 = 0LL;
  }
  DC = NtUserGetDC();
  v4 = DC;
  if ( !DC )
  {
    return 0LL;
  }
  if ( a2 )
  {
    MDCOBJA::MDCOBJA((MDCOBJA *)&v8, DC);
    v6 = v8;
    if ( v8 )
    {
      *a2 = GreCreateDisplayDC(v8[6], 0LL, 0LL);
      v9 = 0;
      v7 = *v6;
      HmgDecrementShareReferenceCountEx((__int64)v6, (__int64)&v9);
      if ( v9 )
      {
        GrepDeleteDC(v7, 0x2000000LL);
      }
    }
    if ( !*a2 )
    {
      UserReleaseDC(v4);
      return 0LL;
    }
  }
  return v4;
}
