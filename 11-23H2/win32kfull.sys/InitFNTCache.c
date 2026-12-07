/*
 * XREFs of InitFNTCache
 * Callers:
 *     <none>
 * Callees:
 *     ?bMapFileRetainHandle@@YAHPEBGPEAU_FILEVIEW@@HPEAH@Z
 *     ?GetGreRegKey@@YAJPEAPEAXKPEBG@Z
 *     ?vCleanUpFntCacheInternal@@YAXXZ
 *     ?vUnlock@SEMOBJ@@QEAAXXZ
 *     bFntCacheDisabled
 *     bInitCacheTable
 *     bServicingStackModifiedFonts
 *     bSetFntCacheReg
 *     ComputeFileviewCheckSum
 *     QueryFontReg
 *     vGetFontDriverLWT
 *     vGetLastBootTimeStatus
 */

void __fastcall InitFNTCache(Gre::Base *a1)
{
  int v1; // edi
  struct Gre::Base::SESSION_GLOBALS *v2; // rbx
  __int64 v3; // rcx
  __int64 v4; // r15
  __int64 v5; // rcx
  __int64 v6; // rax
  __int64 v7; // rcx
  BOOL v8; // eax
  __int64 v9; // rcx
  unsigned int v10; // r12d
  int *v11; // r9
  __int64 *v12; // rax
  __int64 v13; // r13
  __int64 v14; // rbx
  __int64 v15; // rdi
  __int64 v16; // rsi
  __int64 v17; // r14
  int v18; // edx
  int v19; // edx
  struct Gre::Base::SESSION_GLOBALS *v20; // rax
  __int64 *v21; // rax
  int inited; // eax
  struct Gre::Base::SESSION_GLOBALS *v23; // [rsp+40h] [rbp-38h]
  __int64 v24; // [rsp+48h] [rbp-30h] BYREF
  __int64 v25; // [rsp+50h] [rbp-28h] BYREF
  __int64 v26; // [rsp+58h] [rbp-20h] BYREF
  __int64 v27; // [rsp+60h] [rbp-18h] BYREF
  __int64 v28; // [rsp+68h] [rbp-10h] BYREF
  USHORT AnsiCodePage; // [rsp+C0h] [rbp+48h] BYREF
  USHORT OemCodePage; // [rsp+C8h] [rbp+50h] BYREF
  __int64 *v31; // [rsp+D0h] [rbp+58h] BYREF
  int v32; // [rsp+D8h] [rbp+60h] BYREF

  v27 = 0LL;
  v1 = 0;
  v26 = 0LL;
  v25 = 0LL;
  v24 = 0LL;
  LODWORD(v31) = 0;
  v32 = 0;
  AnsiCodePage = 0;
  OemCodePage = 0;
  v2 = Gre::Base::Globals(a1);
  v23 = v2;
  v28 = *((_QWORD *)v2 + 8);
  GreAcquireSemaphore(v28);
  v4 = *(_QWORD *)(SGDGetSessionState(v3) + 32);
  *(_DWORD *)(v4 + 19384) = 0;
  if ( GetGreRegKey(
         (PHANDLE)(v4 + 19408),
         0xC0000000,
         L"\\Registry\\Machine\\Software\\Microsoft\\Windows NT\\CurrentVersion\\Gre_Initialize") < 0 )
  {
    goto LABEL_19;
  }
  if ( (unsigned int)bFntCacheDisabled((Gre::Base *)v5) )
  {
    goto LABEL_19;
  }
  v6 = Win32AllocPoolZInit(128LL, 1128682580LL);
  *(_QWORD *)(v4 + 19392) = v6;
  if ( !v6 || *((_DWORD *)v2 + 752) && !bSetFntCacheReg(0, 1) )
  {
    goto LABEL_19;
  }
  **(_QWORD **)(v4 + 19392) = 0LL;
  *(_DWORD *)(*(_QWORD *)(v4 + 19392) + 8LL) = 0;
  *(_DWORD *)(*(_QWORD *)(v4 + 19392) + 20LL) = 0;
  RtlGetDefaultCodePage(&AnsiCodePage, &OemCodePage);
  vGetLastBootTimeStatus(v7);
  vGetFontDriverLWT(&v25, &v24);
  v8 = QueryFontReg(L"\\Registry\\Machine\\Software\\Microsoft\\Windows NT\\CurrentVersion\\Fonts", &v27, &v31);
  v10 = (unsigned int)v31;
  if ( v8 )
  {
    v10 = (_DWORD)v31 + 40;
    QueryFontReg(
      L"\\Registry\\Machine\\Software\\Microsoft\\Windows NT\\CurrentVersion\\Type 1 Installer\\Type 1 Fonts",
      &v26,
      &v32);
    v1 = v32;
  }
  if ( !bServicingStackModifiedFonts(v9)
    && (unsigned int)bMapFileRetainHandle(
                       (const unsigned __int16 *)v5,
                       (struct _FILEVIEW *)(*(_QWORD *)(v4 + 19392) + 48LL),
                       0,
                       v11) )
  {
    v5 = *(_QWORD *)(v4 + 19392);
    *(_QWORD *)v5 = *(_QWORD *)(v5 + 56);
  }
  v12 = *(__int64 **)(v4 + 19392);
  v31 = v12;
  v13 = *v12;
  if ( !*v12 )
  {
    if ( !*((_DWORD *)v2 + 752) )
    {
      goto LABEL_19;
    }
    inited = bInitCacheTable(v10, v1, v27, v26, v25, v24, AnsiCodePage);
LABEL_36:
    if ( inited )
    {
      *(_DWORD *)(v4 + 19384) = 2;
    }
    goto LABEL_19;
  }
  v14 = v27;
  v15 = v26;
  v16 = v25;
  v17 = v24;
  if ( !*(_DWORD *)v13
    || (v18 = *((_DWORD *)v12 + 18), v18 != *(_DWORD *)(v13 + 24))
    || *(_DWORD *)v13 != (unsigned int)ComputeFileviewCheckSum((_DWORD *)(v13 + 4), v18 - 4)
    || *(_QWORD *)(v13 + 48) != v17 )
  {
    v5 = AnsiCodePage;
    goto LABEL_33;
  }
  v5 = AnsiCodePage;
  if ( *(_DWORD *)(v13 + 12) != AnsiCodePage )
  {
LABEL_33:
    v20 = v23;
LABEL_34:
    if ( !*((_DWORD *)v20 + 752) )
    {
      goto LABEL_19;
    }
    inited = bInitCacheTable(v10, v32, v14, v15, v16, v17, (unsigned __int16)v5);
    goto LABEL_36;
  }
  v19 = *((_DWORD *)v31 + 3);
  v20 = v23;
  if ( (v19 & 1) != 0
    || *((_DWORD *)v23 + 752)
    && ((v19 & 2) != 0 || *(_QWORD *)(v13 + 40) != v16 || v14 != *(_QWORD *)(v13 + 56) || v15 != *(_QWORD *)(v13 + 64)) )
  {
    goto LABEL_34;
  }
  *(_DWORD *)(v4 + 19384) = 1;
  if ( RtlGetCurrentServiceSessionId() )
  {
    v21 = *(__int64 **)(v4 + 19392);
    v5 = *v21;
    if ( v14 == *(_QWORD *)(*v21 + 56) )
    {
      *(_DWORD *)(v4 + 19384) |= 4u;
    }
  }
LABEL_19:
  if ( (*(_DWORD *)(v4 + 19384) & 3) != 0 )
  {
    *(_QWORD *)(*(_QWORD *)(v4 + 19392) + 24LL) = **(_QWORD **)(v4 + 19392)
                                                + ((80LL * *(unsigned int *)(**(_QWORD **)(v4 + 19392) + 16LL) + 327) & 0xFFFFFFFFFFFFFFF8uLL);
    *(_QWORD *)(*(_QWORD *)(v4 + 19392) + 32LL) = *(_QWORD *)(*(_QWORD *)(v4 + 19392) + 24LL)
                                                + *(unsigned int *)(**(_QWORD **)(v4 + 19392) + 36LL);
    *(_QWORD *)(*(_QWORD *)(v4 + 19392) + 40LL) = *(_QWORD *)(*(_QWORD *)(v4 + 19392) + 24LL)
                                                + *(unsigned int *)(**(_QWORD **)(v4 + 19392) + 28LL)
                                                + (unsigned __int64)*(unsigned int *)(**(_QWORD **)(v4 + 19392) + 32LL);
    *(_DWORD *)(*(_QWORD *)(v4 + 19392) + 8LL) = *(_DWORD *)(**(_QWORD **)(v4 + 19392) + 20LL);
    if ( (*(_DWORD *)(v4 + 19384) & 1) != 0 )
    {
      bSetFntCacheReg(0, 0);
    }
    else
    {
      *(_DWORD *)(*(_QWORD *)(v4 + 19392) + 16LL) = 0;
    }
  }
  else
  {
    vCleanUpFntCacheInternal(v5);
  }
  SEMOBJ::vUnlock((SEMOBJ *)&v28);
}
