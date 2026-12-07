/*
 * XREFs of ?GreSetDCOwnerExFastOpt@@YAHAEAUSESSION_GLOBALS@Base@Gre@@PEAUHDC__@@KHH@Z
 * Callers:
 *     GreSetDCOwnerEx
 * Callees:
 *     ??0HANDLELOCK@@QEAA@AEAUSESSION_GLOBALS@Base@Gre@@PEAUHOBJ__@@HHH@Z
 *     ??0MLOCKFAST@@QEAA@AEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??0PUSHLOCKEX@@QEAA@PEAU_EX_PUSH_LOCK@@@Z
 *     ??1HANDLELOCK@@QEAA@XZ
 *     ??1MLOCKFAST@@QEAA@XZ
 *     ??1PUSHLOCKEX@@QEAA@XZ
 *     ?AcquireDcVisRgnExclusive@DC@@QEAA@XZ
 *     ?AcquireDcVisRgnShared@DC@@QEAA@XZ
 *     ?FreeDCAttributes@@YAXPEAVDC@@@Z
 *     ?FreeDCAttributesFastOpt@@YAXAEAUSESSION_GLOBALS@Base@Gre@@PEAVDC@@@Z
 *     ?GrepValidateVisRgn@@YA_NPEAVDC@@PEAVREGION@@AEAVERECTL@@@Z
 *     ?IsGlobalsOptimizationFeatureEnabled@@YA_NXZ
 *     ?Pid@HANDLELOCK@@QEAAXK@Z
 *     ?pObj@HANDLELOCK@@QEAAPEAVOBJECT@@XZ
 *     ?ReleaseLock@CPushLock@@QEBAXXZ
 *     ?SetupDCAttributes@@YAXPEAVDC@@PEAU_DC_ATTR@@@Z
 *     ?vSet@RGNOBJ@@QEAAXQEBU_RECTL@@@Z
 *     ?vUnlock@HANDLELOCK@@QEAAXXZ
 *     __security_check_cookie
 *     GreIncQuotaCount
 *     GreSetBrushOwner
 *     HmgAllocateDcAttr
 *     HmgDecProcessHandleCount
 *     HmgDecProcessHandleCountFastOpt
 *     HmgFreeDcAttr
 *     HmgIncProcessHandleCountEx
 */

__int64 __fastcall GreSetDCOwnerExFastOpt(
        struct Gre::Base::SESSION_GLOBALS *a1,
        struct HOBJ__ *a2,
        int a3,
        int a4,
        int a5)
{
  BOOL v6; // r14d
  unsigned int v9; // edi
  struct _DC_ATTR *DcAttr; // rsi
  struct OBJECT *v11; // rax
  __int64 v12; // r12
  struct OBJECT *v13; // r13
  char v14; // bl
  __int64 v15; // rdx
  unsigned int CurrentProcessId; // ebx
  unsigned int v17; // eax
  unsigned int v18; // ebx
  int v19; // ecx
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 v22; // r8
  unsigned __int64 CurrentProcessWin32Process; // rax
  unsigned int v24; // ebx
  __int64 v25; // rcx
  GdiHandleEntryDirectory ***v26; // rbx
  __int64 v27; // rax
  unsigned int v28; // eax
  unsigned int v29; // eax
  unsigned int v30; // eax
  unsigned __int64 *v33; // [rsp+38h] [rbp-59h] BYREF
  struct Gre::Base::SESSION_GLOBALS *v34; // [rsp+40h] [rbp-51h]
  __int64 v35; // [rsp+48h] [rbp-49h] BYREF
  char v36; // [rsp+50h] [rbp-41h]
  __int64 v37; // [rsp+58h] [rbp-39h] BYREF
  int v38; // [rsp+60h] [rbp-31h]
  struct Gre::Base::SESSION_GLOBALS *v39; // [rsp+78h] [rbp-19h] BYREF
  __int64 v40; // [rsp+80h] [rbp-11h] BYREF
  char v41; // [rsp+88h] [rbp-9h]
  struct _RECTL v42; // [rsp+90h] [rbp-1h] BYREF

  v34 = a1;
  v6 = a4 == 0;
  v9 = 0;
  DcAttr = 0LL;
  if ( a3 == -2147483646 && !a4 )
  {
    DcAttr = (struct _DC_ATTR *)HmgAllocateDcAttr();
  }
  MLOCKFAST::MLOCKFAST((MLOCKFAST *)&v39, a1);
  HANDLELOCK::HANDLELOCK((HANDLELOCK *)&v37, a1, a2, 0, 0);
  if ( v38 )
  {
    v11 = HANDLELOCK::pObj((HANDLELOCK *)&v37);
    v12 = v37;
    v13 = v11;
    if ( *(_BYTE *)(v37 + 14) != 1 || *(_WORD *)(v37 + 12) != WORD1(a2) )
    {
      goto LABEL_53;
    }
    if ( *((_WORD *)v11 + 6) )
    {
      if ( *((struct _KTHREAD **)v11 + 2) != KeGetCurrentThread() )
      {
        goto LABEL_53;
      }
      v12 = v37;
    }
    if ( a3 != -2147483630 )
    {
      if ( (*(_DWORD *)(v12 + 8) & 0xFFFFFFFE) == 0x80000012 )
      {
        DC::AcquireDcVisRgnShared(v11, (__int64)&v35);
        v14 = GrepValidateVisRgn(v13, *((struct REGION **)v13 + 142), (struct ERECTL *)&v42);
        if ( v36 )
        {
          CPushLock::ReleaseLock((CPushLock *)(v35 + 1112));
        }
        if ( !v14 )
        {
          DC::AcquireDcVisRgnExclusive(v13, (__int64)&v40);
          v35 = *((_QWORD *)v13 + 142);
          if ( v35 )
          {
            RGNOBJ::vSet((RGNOBJ *)&v35, &v42);
          }
          if ( v41 )
          {
            CPushLock::ReleaseLock((CPushLock *)(v40 + 1112));
          }
        }
      }
      if ( a3 )
      {
        if ( a3 == -2147483646 )
        {
          CurrentProcessId = (unsigned int)PsGetCurrentProcessId();
          v17 = *(_DWORD *)(v12 + 8) & 0xFFFFFFFE;
          v18 = CurrentProcessId & 0xFFFFFFFC;
          if ( v17 == v18 || v17 == -2147483630 || !v17 )
          {
            v19 = 0;
            v9 = 1;
            if ( v17 != v18 )
            {
              v9 = HmgIncProcessHandleCountEx(v18, v15, a5);
              if ( v9 )
              {
                v19 = 1;
              }
              else
              {
                if ( !a4 )
                {
                  goto LABEL_49;
                }
                CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v21, v20, v22);
                if ( CurrentProcessWin32Process )
                {
                  CurrentProcessWin32Process &= -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL);
                }
                GreIncQuotaCount((struct _W32PROCESS *)CurrentProcessWin32Process);
                v19 = 1;
                v9 = 1;
              }
            }
            if ( !*(_QWORD *)(v12 + 16) )
            {
              if ( DcAttr )
              {
                SetupDCAttributes(v13, DcAttr);
                DcAttr = 0LL;
              }
              else if ( !a4 )
              {
                v9 = 0;
                if ( v19 )
                {
                  HmgDecProcessHandleCount(v18);
                }
                goto LABEL_49;
              }
            }
            HANDLELOCK::Pid((HANDLELOCK *)&v37, v18);
          }
LABEL_49:
          if ( v9 && v6 && (unsigned int)GreSetBrushOwner(**((struct HOBJ__ ***)v13 + 17), a3) )
          {
            GreSetBrushOwner(**((struct HOBJ__ ***)v13 + 18), a3);
          }
        }
LABEL_53:
        HANDLELOCK::vUnlock((HANDLELOCK *)&v37);
        goto LABEL_54;
      }
    }
    v24 = *(_DWORD *)(v12 + 8) & 0xFFFFFFFE;
    if ( v24 == ((unsigned int)PsGetCurrentProcessId() & 0xFFFFFFFC) )
    {
      if ( IsGlobalsOptimizationFeatureEnabled() )
      {
        v26 = (GdiHandleEntryDirectory ***)v34;
        PUSHLOCKEX::PUSHLOCKEX((PUSHLOCKEX *)&v33, (struct Gre::Base::SESSION_GLOBALS *)((char *)v34 + 2336));
        FreeDCAttributesFastOpt(v26, v13);
        PUSHLOCKEX::~PUSHLOCKEX(&v33);
      }
      else
      {
        v27 = SGDGetSessionState(v25);
        PUSHLOCKEX::PUSHLOCKEX((PUSHLOCKEX *)&v33, (struct _EX_PUSH_LOCK *)(*(_QWORD *)(v27 + 24) + 2336LL));
        FreeDCAttributes(v13);
        PUSHLOCKEX::~PUSHLOCKEX(&v33);
        v26 = (GdiHandleEntryDirectory ***)v34;
      }
      HANDLELOCK::Pid((HANDLELOCK *)&v37, a3);
      if ( IsGlobalsOptimizationFeatureEnabled() )
      {
        v28 = (unsigned int)PsGetCurrentProcessId();
        HmgDecProcessHandleCountFastOpt((struct Gre::Base::SESSION_GLOBALS *)v26, v28 & 0xFFFFFFFC);
      }
      else
      {
        v29 = (unsigned int)PsGetCurrentProcessId();
        HmgDecProcessHandleCount(v29 & 0xFFFFFFFC);
      }
    }
    else
    {
      v30 = *(_DWORD *)(v12 + 8) & 0xFFFFFFFE;
      if ( v30 != -2147483630 )
      {
        if ( !v30 && !a3 )
        {
          v9 = 1;
          goto LABEL_53;
        }
        goto LABEL_48;
      }
      HANDLELOCK::Pid((HANDLELOCK *)&v37, a3);
    }
    v9 = 1;
LABEL_48:
    if ( a3 != -2147483630 )
    {
      goto LABEL_49;
    }
    goto LABEL_53;
  }
LABEL_54:
  HANDLELOCK::~HANDLELOCK((HANDLELOCK *)&v37);
  MLOCKFAST::~MLOCKFAST(&v39);
  if ( DcAttr )
  {
    HmgFreeDcAttr((__int64)DcAttr);
  }
  return v9;
}
