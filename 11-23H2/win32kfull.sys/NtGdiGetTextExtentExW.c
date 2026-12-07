/*
 * XREFs of NtGdiGetTextExtentExW
 * Callers:
 *     <none>
 * Callees:
 *     ??0EUDCCountRegion@@QEAA@AEAUSESSION_GLOBALS@Full@Gre@@@Z
 *     ??1EUDCCountRegion@@QEAA@XZ
 *     ?GreGetTextExtentExW@@YAHPEAUHDC__@@PEAGKKPEAK2PEAUtagSIZE@@KW4EntryPoint@RFONTOBJ@@@Z
 *     __security_check_cookie
 *     memmove
 */

__int64 __fastcall NtGdiGetTextExtentExW(
        __int64 a1,
        const void *a2,
        unsigned int a3,
        unsigned int a4,
        ULONG64 a5,
        char *a6,
        __int64 a7,
        char a8)
{
  __int64 v8; // r14
  __int64 v9; // r8
  _BYTE *v10; // r13
  __int64 v11; // rsi
  int v12; // r15d
  unsigned int TextExtent; // edi
  ULONG64 v14; // rcx
  __int64 v15; // rax
  unsigned int v16; // r9d
  struct tagSIZE *v17; // rdx
  _DWORD *v18; // rdx
  size_t v19; // r8
  unsigned int v21; // [rsp+58h] [rbp-140h] BYREF
  unsigned int v22; // [rsp+5Ch] [rbp-13Ch]
  _BYTE *v23; // [rsp+60h] [rbp-138h]
  int v24; // [rsp+68h] [rbp-130h]
  unsigned int v25; // [rsp+70h] [rbp-128h]
  unsigned int v26; // [rsp+78h] [rbp-120h]
  _BYTE *v27; // [rsp+80h] [rbp-118h]
  __int64 v28; // [rsp+88h] [rbp-110h]
  ULONG64 v29; // [rsp+90h] [rbp-108h]
  struct tagSIZE v30; // [rsp+98h] [rbp-100h] BYREF
  const void *v31; // [rsp+A0h] [rbp-F8h]
  __int64 v32; // [rsp+A8h] [rbp-F0h]
  char *v33; // [rsp+B0h] [rbp-E8h]
  __int64 v34; // [rsp+B8h] [rbp-E0h]
  _BYTE v35[48]; // [rsp+C0h] [rbp-D8h] BYREF
  _BYTE v36[64]; // [rsp+F0h] [rbp-A8h] BYREF
  _BYTE v37[32]; // [rsp+130h] [rbp-68h] BYREF

  v22 = a4;
  v8 = a3;
  v31 = a2;
  v28 = a1;
  v29 = a7;
  v26 = a4;
  v32 = a1;
  v25 = a3;
  v33 = a6;
  v34 = a7;
  v30 = 0LL;
  v9 = 0LL;
  v24 = 0;
  v21 = 0;
  v10 = 0LL;
  v27 = 0LL;
  v11 = 0LL;
  v23 = 0LL;
  v12 = 0;
  TextExtent = 0;
  if ( !a7 )
  {
    return TextExtent;
  }
  if ( (_DWORD)v8 )
  {
    LOBYTE(v12) = (unsigned int)v8 <= 0x10;
    if ( a2 )
    {
      if ( (unsigned int)v8 > 0x10 )
      {
        if ( (unsigned int)v8 <= 0x682AAA )
        {
          v11 = AllocFreeTmpBuffer((unsigned int)(6 * v8));
          v23 = (_BYTE *)v11;
          a2 = v31;
        }
        v10 = (_BYTE *)(v11 + 4 * v8);
        v27 = v10;
      }
      else
      {
        v10 = v37;
        v27 = v37;
        v11 = (__int64)v36;
        v23 = v36;
      }
      if ( v11 )
      {
        v14 = (ULONG64)a2 + 2 * v8;
        if ( v14 < (unsigned __int64)a2 || v14 > MmUserProbeAddress )
        {
          *(_BYTE *)MmUserProbeAddress = 0;
        }
        memmove(v10, a2, 2 * v8);
        TextExtent = 1;
      }
    }
    if ( !TextExtent )
    {
      goto LABEL_36;
    }
    v15 = SGDGetSessionState(a1);
    EUDCCountRegion::EUDCCountRegion((EUDCCountRegion *)v35, *(struct Gre::Full::SESSION_GLOBALS **)(v15 + 32));
    v16 = v22;
    if ( !a5 )
    {
      v16 = -1;
    }
    TextExtent = GreGetTextExtentExW(
                   v28,
                   (unsigned __int16 *)v10,
                   v8,
                   v16,
                   &v21,
                   (int *)(v11 & -(__int64)(a6 != 0LL)),
                   &v30,
                   a8,
                   9);
    EUDCCountRegion::~EUDCCountRegion((EUDCCountRegion *)v35);
    v9 = v21;
  }
  else
  {
    TextExtent = 1;
  }
  if ( TextExtent )
  {
    if ( (unsigned int)v9 > (unsigned int)v8 )
    {
      TextExtent = 0;
    }
    if ( TextExtent )
    {
      v17 = (struct tagSIZE *)v29;
      if ( v29 >= MmUserProbeAddress )
      {
        v17 = (struct tagSIZE *)MmUserProbeAddress;
      }
      *v17 = v30;
      v18 = (_DWORD *)a5;
      if ( a5 )
      {
        if ( a5 >= MmUserProbeAddress )
        {
          v18 = (_DWORD *)MmUserProbeAddress;
        }
        *v18 = v9;
      }
      if ( (_DWORD)v9 && a6 && v11 )
      {
        v19 = 4 * v9;
        if ( (unsigned __int64)&a6[v19] > MmUserProbeAddress || &a6[v19] <= a6 || ((unsigned __int8)a6 & 3) != 0 )
        {
          *(_BYTE *)MmUserProbeAddress = 0;
        }
        memmove(a6, (const void *)v11, v19);
      }
    }
  }
LABEL_36:
  if ( !v12 && v11 )
  {
    FreeTmpBuffer(v11);
  }
  return TextExtent;
}
