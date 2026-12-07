/*
 * XREFs of ?GetLinkedFontUFIs@RFONTOBJ@@QEAAHAEAVXDCOBJ@@PEAU_UNIVERSAL_FONT_ID@@H@Z
 * Callers:
 *     NtGdiGetLinkedUFIs
 * Callees:
 *     ??1RFONTOBJ@@QEAA@XZ
 *     ?AddUFIToBuffer@RFONTOBJ@@AEAAXPEAVPFE@@AEAPEAU_UNIVERSAL_FONT_ID@@AEAHH@Z
 *     ?bInitSystemTT@RFONTOBJ@@QEAAHAEAVXDCOBJ@@@Z
 *     ?GetEUDCDefaultFontPFE@RFONTOBJ@@AEAAPEAVPFE@@I@Z
 *     ?pGetLinkedFontList@PFEOBJ@@QEAAPEAU_LIST_ENTRY@@XZ
 */

__int64 __fastcall RFONTOBJ::GetLinkedFontUFIs(
        RFONTOBJ *this,
        struct XDCOBJ *a2,
        struct _UNIVERSAL_FONT_ID *a3,
        int a4)
{
  struct _UNIVERSAL_FONT_ID *v5; // rdi
  int v7; // esi
  __int64 v9; // rax
  __int64 v10; // rax
  BOOL v11; // r13d
  __int64 v12; // rcx
  __int64 v13; // r15
  __int64 v14; // rdx
  struct _LIST_ENTRY *LinkedFontList; // rax
  struct _LIST_ENTRY *Blink; // r12
  struct PFE *Flink; // rdx
  __int64 v18; // rcx
  __int64 v19; // rax
  _BOOL8 v20; // r12
  struct _LIST_ENTRY *v21; // rax
  __int64 v22; // r13
  _LIST_ENTRY *i; // rdi
  struct PFE *v24; // rsi
  __int64 v25; // rdx
  __int64 v26; // rcx
  unsigned int v27; // ebx
  __int64 v28; // rax
  struct PFE *EUDCDefaultFontPFE; // rax
  BOOL v30; // [rsp+30h] [rbp-20h]
  __int64 v31; // [rsp+38h] [rbp-18h] BYREF
  __int64 v32; // [rsp+40h] [rbp-10h] BYREF
  __int64 v33; // [rsp+48h] [rbp-8h] BYREF
  struct _UNIVERSAL_FONT_ID *v34; // [rsp+A0h] [rbp+50h] BYREF
  int v35; // [rsp+A8h] [rbp+58h] BYREF

  v34 = a3;
  v35 = 0;
  v5 = a3;
  v7 = 0;
  if ( a4 && !a3 )
  {
    return 0LL;
  }
  if ( *(_DWORD *)(*(_QWORD *)this + 708LL) )
  {
    if ( !*(_QWORD *)(*(_QWORD *)this + 720LL) && !(unsigned int)RFONTOBJ::bInitSystemTT(this, a2) )
    {
      return 0LL;
    }
    *(_DWORD *)(*(_QWORD *)this + 712LL) |= 0x100u;
  }
  v9 = *(_QWORD *)(*(_QWORD *)this + 720LL);
  if ( v9 )
  {
    v7 = 1;
    v35 = 1;
    if ( a4 > 0 )
    {
      v10 = *(_QWORD *)(v9 + 120);
      v32 = 0LL;
      *(_QWORD *)v5 = *(_QWORD *)(v10 + 84);
      v5 = (struct _UNIVERSAL_FONT_ID *)((char *)v5 + 8);
      v34 = v5;
      RFONTOBJ::~RFONTOBJ((RFONTOBJ *)&v32);
    }
  }
  v11 = *(_DWORD *)(*(_QWORD *)this + 844LL) != 0;
  v30 = v11;
  Gre::Base::Globals(this);
  v13 = *(_QWORD *)(SGDGetSessionState(v12) + 32);
  GreAcquireSemaphore(*(_QWORD *)(v13 + 13272));
  v14 = *(_QWORD *)(v13 + 13272);
  ++*(_DWORD *)(v13 + 13300);
  EtwTraceGreLockReleaseSemaphore((__int64)L"GreFullGlobals.hsemEUDC1", v14);
  GreReleaseSemaphoreInternal(*(_QWORD *)(v13 + 13272));
  v31 = *(_QWORD *)(*(_QWORD *)this + 120LL);
  LinkedFontList = PFEOBJ::pGetLinkedFontList((PFEOBJ *)&v31);
  v32 = 0LL;
  Blink = LinkedFontList->Blink;
  if ( Blink != PFEOBJ::pGetLinkedFontList((PFEOBJ *)&v31) )
  {
    Flink = (struct PFE *)*((_QWORD *)&Blink[2].Flink + v11);
    if ( !Flink )
    {
      Flink = (struct PFE *)Blink[2].Flink;
    }
    if ( (*(_DWORD *)(*(_QWORD *)Flink + 52LL) & 0xA) == 8 )
    {
      RFONTOBJ::AddUFIToBuffer(this, Flink, &v34, &v35, a4);
      v5 = v34;
      v7 = v35;
      v32 = 1LL;
    }
    else
    {
      v32 = 0LL;
    }
  }
  v18 = *(_QWORD *)(*(_QWORD *)this + 728LL);
  if ( v18 )
  {
    v35 = v7 + 1;
    if ( v7 < a4 )
    {
      v19 = *(_QWORD *)(v18 + 120);
      v33 = 0LL;
      *(_QWORD *)v5 = *(_QWORD *)(v19 + 84);
      v34 = (struct _UNIVERSAL_FONT_ID *)((char *)v5 + 8);
      RFONTOBJ::~RFONTOBJ((RFONTOBJ *)&v33);
    }
    v20 = v11;
  }
  else
  {
    v20 = v11;
    RFONTOBJ::AddUFIToBuffer(this, *(struct PFE **)(v13 + 8LL * v11 + 13320), &v34, &v35, a4);
  }
  v21 = PFEOBJ::pGetLinkedFontList((PFEOBJ *)&v31);
  v22 = v32;
  for ( i = v21->Flink; i != PFEOBJ::pGetLinkedFontList((PFEOBJ *)&v31); i = i->Flink )
  {
    v24 = (struct PFE *)*((_QWORD *)&i[2].Flink + v20);
    if ( !v24 )
    {
      v24 = (struct PFE *)i[2].Flink;
    }
    if ( i != PFEOBJ::pGetLinkedFontList((PFEOBJ *)&v31)->Blink || !v22 )
    {
      RFONTOBJ::AddUFIToBuffer(this, v24, &v34, &v35, a4);
    }
  }
  GreAcquireSemaphore(*(_QWORD *)(v13 + 13272));
  v25 = *(_QWORD *)(v13 + 13272);
  --*(_DWORD *)(v13 + 13300);
  EtwTraceGreLockReleaseSemaphore((__int64)L"GreFullGlobals.hsemEUDC1", v25);
  GreReleaseSemaphoreInternal(*(_QWORD *)(v13 + 13272));
  v26 = *(_QWORD *)(*(_QWORD *)this + 736LL);
  if ( v26 )
  {
    v27 = v35 + 1;
    if ( v35 < a4 )
    {
      v28 = *(_QWORD *)(v26 + 120);
      v33 = 0LL;
      *(_QWORD *)v34 = *(_QWORD *)(v28 + 84);
      RFONTOBJ::~RFONTOBJ((RFONTOBJ *)&v33);
    }
  }
  else
  {
    EUDCDefaultFontPFE = RFONTOBJ::GetEUDCDefaultFontPFE(this, v30);
    RFONTOBJ::AddUFIToBuffer(this, EUDCDefaultFontPFE, &v34, &v35, a4);
    return (unsigned int)v35;
  }
  return v27;
}
