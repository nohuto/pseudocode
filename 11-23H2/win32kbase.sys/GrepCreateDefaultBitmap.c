/*
 * XREFs of ?GrepCreateDefaultBitmap@@YAPEAUHBITMAP__@@XZ
 * Callers:
 *     <none>
 * Callees:
 *     ??0SURFREF@@QEAA@PEAUHSURF__@@@Z
 *     ??1SURFREF@@QEAA@XZ
 *     GreCreateBitmap
 */

struct HOBJ__ *GrepCreateDefaultBitmap(void)
{
  struct HOBJ__ *v0; // rbx
  struct HOBJ__ *result; // rax
  struct HOBJ__ *v2; // rdi
  _BYTE v3[32]; // [rsp+30h] [rbp-38h] BYREF
  __int64 v4; // [rsp+50h] [rbp-18h]

  v0 = 0LL;
  result = GreCreateBitmap(1LL, 1, 1u, 1u, 0LL);
  v2 = result;
  if ( result )
  {
    SURFREF::SURFREF((SURFREF *)v3, result);
    if ( v4 )
    {
      v0 = v2;
      *(_WORD *)(v4 + 14) |= 0x4000u;
    }
    SURFREF::~SURFREF((SURFREF *)v3);
    return v0;
  }
  return result;
}
