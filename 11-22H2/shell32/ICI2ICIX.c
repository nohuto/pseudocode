/*
 * XREFs of ICI2ICIX @ 0x1800CD008
 * Callers:
 *     ?InvokeCommand@CRegistryVerbsContextMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x1800CCE80 (-InvokeCommand@CRegistryVerbsContextMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 *     ?InvokeCommand@CFindExtensionsMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x18038DA50 (-InvokeCommand@CFindExtensionsMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 *     ?InvokeCommand@COpenWithMenu@@EEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x1804A6FE0 (-InvokeCommand@COpenWithMenu@@EEAAJPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 *     ?InvokeCommand@CFolderMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x1804C1850 (-InvokeCommand@CFolderMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 * Callees:
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1800DB8C4 (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     memset_0 @ 0x1800F02D8 (memset_0.c)
 *     memcpy_0 @ 0x180168BC8 (memcpy_0.c)
 */

__int64 __fastcall ICI2ICIX(_DWORD *Src, LPCCH *a2, void **a3)
{
  WCHAR *v3; // rsi
  int v7; // ebx
  size_t v8; // r8
  __int64 v10; // rbp
  __int64 v11; // r12
  unsigned int v12; // eax
  const CHAR *v13; // r8
  int v14; // ecx
  __int64 v15; // r13
  unsigned int v16; // eax
  unsigned int v17; // ecx
  __int64 v18; // rax
  unsigned __int64 v19; // rcx
  unsigned __int64 v20; // rax
  const CHAR *v21; // rcx
  const CHAR *v22; // r14
  const CHAR *v23; // rax
  const CHAR *v24; // rcx
  WCHAR *v25; // r14
  WCHAR *v26; // rax
  const CHAR *v27; // rcx
  WCHAR *v28; // r14
  const CHAR *v29; // rax
  int cwchBuf; // [rsp+60h] [rbp+8h]

  v3 = 0LL;
  *a3 = 0LL;
  v7 = -2147024809;
  if ( *Src >= 0x38u && *(_DWORD *)a2 >= 0x68u )
  {
    v7 = 0;
    memset_0(a2, 0, 0x68uLL);
    v8 = 104LL;
    if ( *Src <= 0x68u )
      v8 = (unsigned int)*Src;
    memcpy_0(a2, Src, v8);
    *(_DWORD *)a2 = 104;
    if ( *Src < 0x60u || (Src[1] & 0x4000) == 0 )
    {
      v10 = (unsigned int)MultiByteToWideChar(0, 0, a2[4], -1, 0LL, 0);
      v11 = (unsigned int)MultiByteToWideChar(0, 0, a2[7], -1, 0LL, 0);
      v12 = MultiByteToWideChar(0, 0, a2[3], -1, 0LL, 0);
      v13 = a2[2];
      v14 = 0;
      v15 = v12;
      cwchBuf = 0;
      if ( (unsigned __int64)v13 >= 0x10000 )
      {
        v14 = MultiByteToWideChar(0, 0, v13, -1, 0LL, 0);
        cwchBuf = v14;
      }
      v16 = v11 + v10;
      if ( (int)v11 + (int)v10 < (unsigned int)v10
        || (v17 = v16 + v14, v17 < v16)
        || (v18 = v17 + (unsigned int)v15, (unsigned int)v18 < v17)
        || (v19 = (unsigned int)v18, v20 = 2 * v18, v20 > 0xFFFFFFFF) )
      {
        v7 = -2147024362;
      }
      else
      {
        v7 = 0;
        if ( (_DWORD)v19 )
        {
          v7 = CTLocalAllocPolicy::Alloc((void *)v19, 0x40u, (unsigned int)v20, a3);
          if ( v7 >= 0 )
          {
            v21 = a2[4];
            v22 = (const CHAR *)*a3;
            if ( v21 )
            {
              SHAnsiToUnicode(v21, (PWSTR)*a3, v10);
              v23 = v22;
            }
            else
            {
              v23 = 0LL;
            }
            v24 = a2[7];
            v25 = (WCHAR *)&v22[2 * v10];
            a2[10] = v23;
            if ( v24 )
            {
              SHAnsiToUnicode(v24, v25, v11);
              v26 = v25;
            }
            else
            {
              v26 = 0LL;
            }
            v27 = a2[3];
            v28 = &v25[v11];
            a2[11] = (LPCCH)v26;
            if ( v27 )
            {
              SHAnsiToUnicode(v27, v28, v15);
              v3 = v28;
            }
            v29 = a2[2];
            a2[9] = (LPCCH)v3;
            if ( (unsigned __int64)v29 < 0x10000 )
            {
              a2[8] = v29;
            }
            else
            {
              SHAnsiToUnicode(v29, &v28[v15], cwchBuf);
              a2[8] = (LPCCH)&v28[v15];
            }
          }
        }
      }
      *((_DWORD *)a2 + 1) |= 0x4000u;
    }
  }
  return (unsigned int)v7;
}
