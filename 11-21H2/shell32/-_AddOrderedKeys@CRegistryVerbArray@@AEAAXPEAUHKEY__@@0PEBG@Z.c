/*
 * XREFs of ?_AddOrderedKeys@CRegistryVerbArray@@AEAAXPEAUHKEY__@@0PEBG@Z @ 0x1800ADD0C
 * Callers:
 *     ?QueryContextMenu@CRegistryVerbsContextMenu@@UEAAJPEAUHMENU__@@IIII@Z @ 0x180086BD0 (-QueryContextMenu@CRegistryVerbsContextMenu@@UEAAJPEAUHMENU__@@IIII@Z.c)
 *     ?AddKeys@CRegistryVerbArray@@QEAAIPEAUHKEY__@@PEBG@Z @ 0x1804E7D44 (-AddKeys@CRegistryVerbArray@@QEAAIPEAUHKEY__@@PEBG@Z.c)
 * Callees:
 *     ?_AppendItem@CRegistryVerbArray@@AEAAHPEAUHKEY__@@PEAUREGISTRY_VERB_ITEM@@@Z @ 0x1800ADEC8 (-_AppendItem@CRegistryVerbArray@@AEAAHPEAUHKEY__@@PEAUREGISTRY_VERB_ITEM@@@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     memset_0 @ 0x18010AAA4 (memset_0.c)
 */

void __fastcall CRegistryVerbArray::_AddOrderedKeys(CRegistryVerbArray *this, HKEY hKey, HKEY a3, char *a4)
{
  __int64 v8; // rdx
  signed __int64 v9; // rdi
  WCHAR *v10; // rcx
  WCHAR v11; // ax
  WCHAR *v12; // rax
  WCHAR *v13; // rbx
  WCHAR v14; // ax
  unsigned __int64 v15; // r8
  WCHAR *v16; // rdi
  __int64 v17; // rdx
  signed __int64 v18; // rbx
  _WORD *v19; // rcx
  __int16 v20; // ax
  _WORD *v21; // rax
  LONG cbData[4]; // [rsp+20h] [rbp-E0h] BYREF
  _BYTE v23[16]; // [rsp+30h] [rbp-D0h] BYREF
  _WORD v24[88]; // [rsp+40h] [rbp-C0h] BYREF
  WCHAR Data[320]; // [rsp+F0h] [rbp-10h] BYREF

  memset_0(v23, 0, 0xC0uLL);
  cbData[0] = 640;
  Data[0] = 0;
  RegQueryValueW(hKey, 0LL, Data, cbData);
  if ( Data[0] )
  {
    *((_DWORD *)this + 6) = 2;
  }
  else if ( a4 )
  {
    v8 = 320LL;
    v9 = a4 - (char *)Data;
    v10 = Data;
    do
    {
      if ( v8 == -2147483326 )
        break;
      v11 = *(WCHAR *)((char *)v10 + v9);
      if ( !v11 )
        break;
      *v10++ = v11;
      --v8;
    }
    while ( v8 );
    v12 = v10 - 1;
    if ( v8 )
      v12 = v10;
    *v12 = 0;
  }
  v13 = Data;
  do
  {
    v14 = *v13;
    if ( !*v13 )
      break;
    while ( v14 == 32 || v14 == 44 )
      v14 = *++v13;
    if ( v14 )
    {
      v15 = StrCSpnW(v13, L" ,");
      v16 = &v13[v15];
      if ( v15 > 0x7FFFFFFE )
      {
        v24[0] = 0;
      }
      else
      {
        v17 = 64LL;
        v18 = (char *)v13 - (char *)v24;
        v19 = v24;
        do
        {
          if ( !(v15 + v17 - 64) )
            break;
          v20 = *(_WORD *)((char *)v19 + v18);
          if ( !v20 )
            break;
          *v19++ = v20;
          --v17;
        }
        while ( v17 );
        v21 = v19 - 1;
        if ( v17 )
          v21 = v19;
        *v21 = 0;
      }
      if ( CRegistryVerbArray::_AppendItem(this, a3, (struct REGISTRY_VERB_ITEM *)v23) )
        *((_DWORD *)this + 6) = 1;
      v13 = v16;
    }
  }
  while ( v13 );
}
