/*
 * XREFs of ?bCopySection@@YAHPEAX0_K@Z
 * Callers:
 *     ?ObtainSectionForNetworkedFontFile@@YAJPEAU_UNICODE_STRING@@PEAU_FILEVIEW@@PEAU_OBJECT_ATTRIBUTES@@PEAT_LARGE_INTEGER@@_N@Z
 *     ?vUnreferenceFileviewSection@@YAXPEAU_FILEVIEW@@@Z
 * Callees:
 *     memmove
 */

__int64 __fastcall bCopySection(__int64 a1, __int64 a2, unsigned __int64 a3)
{
  unsigned __int64 v3; // rax
  unsigned __int64 v4; // rdi
  unsigned int v5; // ebx
  int v6; // r14d
  int v7; // r15d
  bool v8; // zf
  __int64 v9; // r12
  unsigned __int64 v10; // rsi
  __int64 CurrentProcess; // rax
  __int64 v12; // rcx
  __int64 v13; // rax
  unsigned __int64 v14; // rcx
  unsigned __int64 v15; // rsi
  size_t v16; // rax
  size_t v17; // rcx
  size_t v18; // rsi
  void *v19; // r12
  __int64 v20; // rax
  void *v21; // r12
  __int64 v22; // rax
  __int64 v24; // [rsp+38h] [rbp-90h]
  __int64 v25; // [rsp+40h] [rbp-88h]
  __int64 v26; // [rsp+48h] [rbp-80h]
  void *v27; // [rsp+58h] [rbp-70h] BYREF
  void *Src; // [rsp+60h] [rbp-68h] BYREF
  size_t v29; // [rsp+68h] [rbp-60h] BYREF
  size_t v30; // [rsp+70h] [rbp-58h] BYREF
  unsigned __int64 v31; // [rsp+78h] [rbp-50h] BYREF
  unsigned __int64 v32; // [rsp+80h] [rbp-48h] BYREF
  unsigned __int64 v33; // [rsp+88h] [rbp-40h]

  v3 = a3;
  v4 = a3;
  v33 = a3;
  v5 = 0;
  v6 = 0;
  v7 = 0;
  while ( 1 )
  {
    v8 = v4 == 0;
    if ( !v4 )
    {
      break;
    }
    v9 = v4;
    if ( v4 > 0x10000 )
    {
      v9 = 0x10000LL;
    }
    v10 = v3 - v4;
    v31 = v3 - v4;
    v32 = v3 - v4;
    v27 = 0LL;
    Src = 0LL;
    v29 = 0LL;
    v30 = 0LL;
    CurrentProcess = PsGetCurrentProcess(0x10000LL, a2);
    LODWORD(v26) = 4;
    LODWORD(v25) = 0x400000;
    LODWORD(v24) = 2;
    if ( (int)MmMapViewOfSection(
                a1,
                CurrentProcess,
                (__int64)&v27,
                0LL,
                v9,
                (__int64)&v31,
                (__int64)&v29,
                v24,
                v25,
                v26) < 0 )
    {
      v27 = 0LL;
      v29 = 0LL;
    }
    if ( v29 )
    {
      v13 = PsGetCurrentProcess(v12, a2);
      LODWORD(v26) = 2;
      LODWORD(v25) = 0x400000;
      LODWORD(v24) = 2;
      if ( (int)MmMapViewOfSection(a2, v13, (__int64)&Src, 0LL, v9, (__int64)&v32, (__int64)&v30, v24, v25, v26) < 0 )
      {
        Src = 0LL;
        v30 = 0LL;
      }
    }
    if ( v29 && v30 )
    {
      v14 = v10 - v31;
      v15 = v10 - v32;
      v27 = (char *)v27 + v14;
      Src = (char *)Src + v15;
      if ( v29 <= v14 )
      {
        v16 = 0LL;
      }
      else
      {
        v16 = v29 - v14;
      }
      v29 = v16;
      if ( v30 <= v15 )
      {
        v17 = 0LL;
      }
      else
      {
        v17 = v30 - v15;
      }
      v30 = v17;
      if ( v16 >= v17 )
      {
        v16 = v17;
      }
      v18 = v4;
      if ( v16 < v4 )
      {
        v18 = v16;
      }
      memmove(v27, Src, v18);
    }
    else
    {
      v18 = 0LL;
    }
    v19 = v27;
    if ( v27 )
    {
      v20 = PsGetCurrentProcess(v12, a2);
      if ( (int)MmUnmapViewOfSection(v20, (__int64)v19) < 0 )
      {
        v6 = 1;
      }
    }
    v21 = Src;
    if ( Src )
    {
      v22 = PsGetCurrentProcess(v12, a2);
      if ( (int)MmUnmapViewOfSection(v22, (__int64)v21) < 0 )
      {
        v7 = 1;
      }
    }
    if ( !v18 || v6 == 1 || v7 == 1 )
    {
      v8 = v4 == 0;
      break;
    }
    v4 -= v18;
    v33 = v4;
    v3 = a3;
  }
  LOBYTE(v5) = v8;
  return v5;
}
