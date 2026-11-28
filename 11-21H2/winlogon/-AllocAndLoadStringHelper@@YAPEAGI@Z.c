/*
 * XREFs of ?AllocAndLoadStringHelper@@YAPEAGI@Z @ 0x140088490
 * Callers:
 *     ?AllocAndLoadString@@YAPEAGIPEAVCUser@@@Z @ 0x1400883BC (-AllocAndLoadString@@YAPEAGIPEAVCUser@@@Z.c)
 * Callees:
 *     ?WLAlloc@@YAPEAX_K@Z @ 0x14000AA78 (-WLAlloc@@YAPEAX_K@Z.c)
 *     memcpy_0 @ 0x14004063E (memcpy_0.c)
 */

unsigned __int16 *__fastcall AllocAndLoadStringHelper(unsigned __int16 a1)
{
  char v1; // di
  void *v2; // rsi
  HRSRC Resource; // rax
  HGLOBAL v4; // rax
  _WORD *v5; // rax
  _WORD *v6; // rbx
  unsigned __int16 v7; // ax
  char *v8; // rbx
  int i; // edi
  char *v10; // rbx
  size_t v11; // rdi
  void *v12; // rax

  v1 = a1;
  v2 = 0LL;
  Resource = FindResourceExW(0LL, (LPCWSTR)6, (LPCWSTR)((a1 >> 4) + 1), 0);
  if ( Resource )
  {
    v4 = LoadResource(0LL, Resource);
    if ( v4 )
    {
      v5 = LockResource(v4);
      v6 = v5;
      if ( v5 )
      {
        v7 = *v5;
        v8 = (char *)(v6 + 1);
        for ( i = v1 & 0xF; i; --i )
        {
          v10 = &v8[2 * v7];
          v7 = *(_WORD *)v10;
          v8 = v10 + 2;
        }
        v11 = 2LL * v7;
        v12 = WLAlloc(v11 + 2);
        v2 = v12;
        if ( v12 )
          memcpy_0(v12, v8, v11);
      }
    }
  }
  return (unsigned __int16 *)v2;
}
