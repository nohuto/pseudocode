/*
 * XREFs of NtGdiExtTextOutW
 * Callers:
 *     <none>
 * Callees:
 *     ??0EUDCCountRegion@@QEAA@AEAUSESSION_GLOBALS@Full@Gre@@@Z
 *     ??1EUDCCountRegion@@QEAA@XZ
 *     ?GreExtTextOutRect@@YAHPEAUHDC__@@PEAUtagRECT@@W4EntryPoint@RFONTOBJ@@@Z
 *     ?GreExtTextOutWInternal@@YAHPEAUHDC__@@HHIPEAUtagRECT@@PEAGHPEAHPEAXKW4EntryPoint@RFONTOBJ@@@Z
 *     __security_check_cookie
 *     memmove
 */

__int64 __fastcall NtGdiExtTextOutW(
        __int64 a1,
        LONG a2,
        LONG a3,
        int a4,
        ULONG64 a5,
        __int64 a6,
        unsigned int a7,
        int *Src,
        unsigned int a9)
{
  __int16 v9; // ax
  struct tagRECT *v11; // rbx
  __int64 v12; // rcx
  int *v13; // r13
  unsigned int v14; // r15d
  unsigned int v15; // r12d
  __int64 v16; // rcx
  __int64 v17; // r14
  struct _SURFOBJ *v18; // rdi
  char *v19; // rcx
  int v20; // r15d
  unsigned __int64 v21; // rdx
  _BYTE *v22; // rdi
  size_t v23; // r8
  __int64 v24; // rcx
  __int64 v25; // rax
  unsigned int v26; // esi
  __int64 v28; // rax
  struct _SURFOBJ *v33; // [rsp+B0h] [rbp-178h]
  unsigned int v34; // [rsp+C8h] [rbp-160h]
  _BYTE v35[48]; // [rsp+D8h] [rbp-150h] BYREF
  struct tagRECT v36; // [rsp+108h] [rbp-120h] BYREF
  char v37; // [rsp+120h] [rbp-108h] BYREF

  v9 = a4;
  v11 = (struct tagRECT *)a5;
  v12 = a6;
  v13 = Src;
  v36 = 0LL;
  if ( a7 > 0xFFFF )
  {
    return 0LL;
  }
  if ( a5 )
  {
    if ( (a4 & 6) != 0 )
    {
      if ( a5 >= MmUserProbeAddress )
      {
        v11 = (struct tagRECT *)MmUserProbeAddress;
      }
      v36 = *v11;
      v11 = &v36;
      v9 = a4;
      v12 = a6;
    }
    else
    {
      v11 = 0LL;
    }
  }
  if ( !a7 )
  {
    if ( v11 && (v9 & 2) != 0 )
    {
      v28 = SGDGetSessionState(v12);
      EUDCCountRegion::EUDCCountRegion((EUDCCountRegion *)v35, *(struct Gre::Full::SESSION_GLOBALS **)(v28 + 32));
      v26 = GreExtTextOutRect(a1, v11);
      EUDCCountRegion::~EUDCCountRegion((EUDCCountRegion *)v35);
    }
    else
    {
      return 1;
    }
    return v26;
  }
  if ( (v9 & 6) != 0 && !v11 || !v12 )
  {
    return 0;
  }
  v14 = 0;
  v15 = (30 * a7 + 7) & 0xFFFFFFF8;
  if ( Src )
  {
    v14 = 4 * a7;
    if ( (v9 & 0x2000) != 0 )
    {
      v14 = 8 * a7;
    }
  }
  v34 = v14 + 7;
  v16 = v15 + 2 * a7 + ((v14 + 7) & 0xFFFFFFF8);
  if ( (unsigned int)v16 <= 0xC0 )
  {
    v17 = 0LL;
    v18 = (struct _SURFOBJ *)&v37;
LABEL_16:
    if ( Src )
    {
      if ( v14 )
      {
        v19 = (char *)&Src[v14 / 4];
        if ( (unsigned __int64)v19 > MmUserProbeAddress || v19 < (char *)Src )
        {
          *(_BYTE *)MmUserProbeAddress = 0;
        }
      }
      memmove(v18, Src, v14);
      v20 = a4;
      v21 = a6;
      v13 = (int *)v18;
      v18 = (struct _SURFOBJ *)((char *)v18 + (v34 & 0xFFFFFFF8));
    }
    else
    {
      v20 = a4;
      v21 = a6;
    }
    v33 = v18;
    v22 = (char *)v18 + v15;
    v23 = 2LL * (int)a7;
    if ( v23 )
    {
      if ( (v21 & 1) != 0 )
      {
        ExRaiseDatatypeMisalignment();
      }
      if ( v23 + v21 > MmUserProbeAddress || v23 + v21 < v21 )
      {
        *(_BYTE *)MmUserProbeAddress = 0;
      }
    }
    memmove(v22, (const void *)v21, v23);
    v25 = SGDGetSessionState(v24);
    EUDCCountRegion::EUDCCountRegion((EUDCCountRegion *)v35, *(struct Gre::Full::SESSION_GLOBALS **)(v25 + 32));
    v26 = GreExtTextOutWInternal(a1, a2, a3, v20, v11, (unsigned __int16 *)v22, a7, v13, v33, a9, 24);
    EUDCCountRegion::~EUDCCountRegion((EUDCCountRegion *)v35);
    if ( v17 )
    {
      FreeTmpBuffer(v17);
    }
    return v26;
  }
  v17 = AllocFreeTmpBuffer(v16);
  v18 = (struct _SURFOBJ *)v17;
  if ( v17 )
  {
    goto LABEL_16;
  }
  return 0LL;
}
