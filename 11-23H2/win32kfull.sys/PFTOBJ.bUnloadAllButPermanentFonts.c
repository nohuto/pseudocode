/*
 * XREFs of ?bUnloadAllButPermanentFonts@PFTOBJ@@QEAAHH@Z
 * Callers:
 *     ?bCleanupFontTable@@YAHPEAPEAVPFT@@@Z
 * Callees:
 *     ??1SEMOBJ@@QEAA@XZ
 *     ?SkipInvalidPff@@YAPEAVPFF@@PEAV1@@Z
 *     ?vCleanupFontFile@@YAXPEAVPFFCLEANUP@@@Z
 *     ?vKill@PFFOBJ@@QEAAXXZ
 *     ?vRemoveHash@PFFOBJ@@QEAAXXZ
 *     bKillPFFOBJ
 *     prfntKillList
 *     vKillRFONTList
 */

__int64 __fastcall PFTOBJ::bUnloadAllButPermanentFonts(PFTOBJ *this)
{
  int v2; // r12d
  __int64 v3; // rcx
  unsigned int v4; // edi
  unsigned int v5; // edx
  _DWORD *v6; // rsi
  __int64 v7; // rcx
  _DWORD *v8; // rbx
  struct PFF **i; // r14
  struct PFF *j; // rcx
  struct PFF *v11; // r13
  int v12; // ebp
  __int64 v13; // r9
  __int64 v14; // rcx
  __int64 v15; // rax
  __int64 v16; // rax
  unsigned __int64 v17; // rax
  struct PFF *v18; // rax
  __int64 v19; // r14
  unsigned __int64 v20; // rbx
  _DWORD *v21; // rbp
  struct _FONTOBJ *v22; // rdx
  void *v24[7]; // [rsp+20h] [rbp-38h] BYREF
  __int64 v25; // [rsp+60h] [rbp+8h] BYREF

  v2 = 0;
  v25 = *((_QWORD *)Gre::Base::Globals(this) + 6);
  GreAcquireSemaphore(v25);
  v4 = 1;
  v5 = *(_DWORD *)(*(_QWORD *)this + 28LL);
  if ( !v5 )
  {
    goto LABEL_7;
  }
  if ( v5 > 0x40 )
  {
    if ( 48 * v5 )
    {
      v6 = (_DWORD *)Win32AllocPool(48 * v5, 1769367111LL);
      if ( v6 )
      {
        v2 = 1;
        goto LABEL_9;
      }
    }
    v4 = 0;
LABEL_7:
    SEMOBJ::~SEMOBJ((SEMOBJ *)&v25);
    return v4;
  }
  v6 = (_DWORD *)(*(_QWORD *)(SGDGetSessionState(v3) + 32) + 20296LL);
LABEL_9:
  v7 = *(_QWORD *)this;
  v8 = v6;
  for ( i = (struct PFF **)(*(_QWORD *)this + 40LL);
        (unsigned __int64)i < v7 + 8 * (unsigned __int64)*(unsigned int *)(v7 + 24) + 40;
        ++i )
  {
    for ( j = *i; ; j = v11 )
    {
      v18 = SkipInvalidPff(j);
      if ( !v18 )
      {
        break;
      }
      v11 = (struct PFF *)*((_QWORD *)v18 + 1);
      v12 = *((_DWORD *)v18 + 13) & 0x200;
      *((_DWORD *)v18 + 14) = 0;
      *((_DWORD *)v18 + 15) = 0;
      v24[0] = v18;
      PFFOBJ::vKill((PFFOBJ *)v24);
      if ( *i == (struct PFF *)v13 )
      {
        *i = *(struct PFF **)(v13 + 8);
      }
      v14 = *(_QWORD *)(v13 + 8);
      if ( v14 )
      {
        *(_QWORD *)(v14 + 16) = *(_QWORD *)(v13 + 16);
        v14 = *(_QWORD *)(v13 + 8);
      }
      v15 = *(_QWORD *)(v13 + 16);
      if ( v15 )
      {
        *(_QWORD *)(v15 + 8) = v14;
      }
      *(_QWORD *)v8 = v13;
      PFFOBJ::vRemoveHash((PFFOBJ *)v24);
      v16 = *(_QWORD *)this;
      if ( !v12 )
      {
        ++*(_DWORD *)(v16 + 32);
      }
      --*(_DWORD *)(v16 + 28);
      v17 = prfntKillList((Gre::Base *)v24);
      *((_QWORD *)v8 + 1) = v17;
      if ( !v17 )
      {
        v8[10] = bKillPFFOBJ(v24, (struct PFFCLEANUP *)(v8 + 4));
      }
      v8 += 12;
    }
    v7 = *(_QWORD *)this;
  }
  SEMOBJ::~SEMOBJ((SEMOBJ *)&v25);
  v19 = 0LL;
  v20 = 0xAAAAAAAAAAAAAAABuLL * (((char *)v8 - (char *)v6) >> 4);
  if ( (_DWORD)v20 )
  {
    v21 = v6 + 10;
    do
    {
      v22 = (struct _FONTOBJ *)*((_QWORD *)v21 - 4);
      if ( v22 )
      {
        v24[0] = *((void **)v21 - 5);
        vKillRFONTList((PFFOBJ *)v24, v22);
      }
      else if ( *v21 )
      {
        vCleanupFontFile((struct PFFCLEANUP *)&v6[12 * v19 + 4]);
      }
      v19 = (unsigned int)(v19 + 1);
      v21 += 12;
    }
    while ( (unsigned int)v19 < (unsigned int)v20 );
  }
  if ( v2 )
  {
    Win32FreePool(v6);
  }
  return v4;
}
