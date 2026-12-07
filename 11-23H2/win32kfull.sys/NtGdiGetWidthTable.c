/*
 * XREFs of NtGdiGetWidthTable
 * Callers:
 *     <none>
 * Callees:
 *     ??0DCOBJ@@QEAA@PEAUHDC__@@@Z
 *     ??0EUDCCountRegion@@QEAA@AEAUSESSION_GLOBALS@Full@Gre@@@Z
 *     ??1DCOBJ@@QEAA@XZ
 *     ??1EUDCCountRegion@@QEAA@XZ
 *     ??1RFONTOBJ@@QEAA@XZ
 *     ?bGetWidthData@RFONTOBJ@@QEAAHPEAU_WIDTHDATA@@AEAVXDCOBJ@@@Z
 *     ?bGetWidthTable@RFONTOBJ@@QEAAHAEAVXDCOBJ@@KPEAGK1@Z
 *     ?bInit@RFONTOBJ@@QEAAHAEAVXDCOBJ@@HKAEBUTag@1@@Z
 *     memmove
 */

__int64 __fastcall NtGdiGetWidthTable(
        __int64 a1,
        unsigned int a2,
        char *Src,
        unsigned int a4,
        volatile void *Address,
        ULONG64 a6,
        ULONG64 a7)
{
  __int64 v7; // r14
  unsigned int WidthTable; // esi
  __int64 v11; // rcx
  int v12; // r12d
  unsigned __int16 *v13; // rbx
  unsigned __int16 *v14; // rdi
  size_t v15; // r8
  __int64 v16; // rax
  int v17; // ecx
  int v18; // edx
  _BYTE *v19; // rdx
  _DWORD *v20; // rdx
  unsigned __int16 v22; // dx
  __int64 v23; // rcx
  unsigned __int16 *v24; // rdi
  __int64 v25; // [rsp+30h] [rbp-C8h] BYREF
  unsigned __int16 *v26; // [rsp+38h] [rbp-C0h] BYREF
  unsigned __int16 *v27; // [rsp+40h] [rbp-B8h]
  __int128 v28; // [rsp+48h] [rbp-B0h] BYREF
  _QWORD v29[8]; // [rsp+60h] [rbp-98h] BYREF
  _BYTE v30[48]; // [rsp+A0h] [rbp-58h] BYREF

  v7 = a4;
  WidthTable = -1;
  DCOBJ::DCOBJ((DCOBJ *)v29, a1);
  if ( !(_DWORD)v7 || !v29[0] )
  {
    goto LABEL_35;
  }
  v28 = 0LL;
  v12 = 0;
  v13 = 0LL;
  v27 = 0LL;
  v14 = 0LL;
  if ( (unsigned int)v7 <= 0x9C4000 )
  {
    v13 = (unsigned __int16 *)AllocFreeTmpBuffer((unsigned int)(4 * v7));
    v27 = v13;
  }
  if ( v13 )
  {
    v15 = 2 * v7;
    v14 = &v13[v7];
    v26 = v14;
    if ( 2 * v7 )
    {
      if ( ((unsigned __int8)Src & 1) != 0 )
      {
        ExRaiseDatatypeMisalignment();
      }
      if ( (unsigned __int64)&Src[v15] > MmUserProbeAddress || &Src[v15] < Src )
      {
        *(_BYTE *)MmUserProbeAddress = 0;
      }
    }
    memmove(&v13[v7], Src, v15);
  }
  else
  {
    LODWORD(v7) = 0;
  }
  if ( (_DWORD)v7 )
  {
    v16 = SGDGetSessionState(v11);
    EUDCCountRegion::EUDCCountRegion((EUDCCountRegion *)v30, *(struct Gre::Full::SESSION_GLOBALS **)(v16 + 32));
    v17 = *(unsigned __int16 *)(v29[0] + 12LL);
    LODWORD(v26) = 2;
    HIDWORD(v26) = v17;
    v25 = 0LL;
    if ( (unsigned int)RFONTOBJ::bInit(
                         (RFONTOBJ *)&v25,
                         (struct XDCOBJ *)v29,
                         0,
                         2u,
                         (const struct RFONTOBJ::Tag *)&v26) )
    {
      GreAcquireSemaphore(*(_QWORD *)(v25 + 504));
    }
    if ( !v25 )
    {
      goto LABEL_22;
    }
    v12 = *(_DWORD *)(v25 + 716);
    if ( *(_DWORD *)(v25 + 344) >= 0xFFFu )
    {
      goto LABEL_22;
    }
    v18 = *(_DWORD *)(v25 + 312);
    if ( v18 )
    {
      v22 = 16 * v18;
      v23 = (unsigned int)v7;
      v24 = v13;
      while ( v23 )
      {
        *v24++ = v22;
        --v23;
      }
      WidthTable = 1;
    }
    else
    {
      WidthTable = RFONTOBJ::bGetWidthTable((RFONTOBJ *)&v25, (struct XDCOBJ *)v29, a2, v14, v7, v13);
      if ( WidthTable == -1 )
      {
LABEL_22:
        RFONTOBJ::~RFONTOBJ((RFONTOBJ *)&v25);
        EUDCCountRegion::~EUDCCountRegion((EUDCCountRegion *)v30);
        goto LABEL_23;
      }
    }
    if ( !(unsigned int)RFONTOBJ::bGetWidthData((RFONTOBJ *)&v25, (struct _WIDTHDATA *)&v28, (struct XDCOBJ *)v29) )
    {
      WidthTable = -1;
    }
    goto LABEL_22;
  }
LABEL_23:
  if ( WidthTable != -1 )
  {
    ProbeForWrite(Address, 2LL * (unsigned int)v7, 2u);
    memmove((void *)Address, v13, 2LL * (unsigned int)v7);
    if ( a6 )
    {
      if ( (a6 & 3) != 0 )
      {
        ExRaiseDatatypeMisalignment();
      }
      v19 = (_BYTE *)a6;
      if ( a6 >= MmUserProbeAddress )
      {
        v19 = (_BYTE *)MmUserProbeAddress;
      }
      *v19 = *v19;
      v19[15] = v19[15];
      *(_OWORD *)a6 = v28;
    }
    v20 = (_DWORD *)a7;
    if ( a7 >= MmUserProbeAddress )
    {
      v20 = (_DWORD *)MmUserProbeAddress;
    }
    *v20 = v12;
  }
  if ( v13 )
  {
    FreeTmpBuffer((__int64)v13);
  }
LABEL_35:
  DCOBJ::~DCOBJ((DCOBJ *)v29);
  return WidthTable;
}
