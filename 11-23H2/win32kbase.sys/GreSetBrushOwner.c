/*
 * XREFs of GreSetBrushOwner
 * Callers:
 *     ?GreSetDCOwnerExFastOpt@@YAHAEAUSESSION_GLOBALS@Base@Gre@@PEAUHDC__@@KHH@Z
 *     bInitBRUSHOBJ
 *     SetSysColor
 * Callees:
 *     ??0BRUSHSELOBJ@@QEAA@PEAUHBRUSH__@@@Z
 *     ??0HANDLELOCK@@QEAA@PEAUHOBJ__@@HHH@Z
 *     ??0MLOCKFAST@@QEAA@XZ
 *     ??1BRUSHSELOBJ@@QEAA@XZ
 *     ??1MLOCKFAST@@QEAA@XZ
 *     ?Pid@HANDLELOCK@@QEAAXK@Z
 *     ?pObj@HANDLELOCK@@QEAAPEAVOBJECT@@XZ
 *     ?vUnlock@HANDLELOCK@@QEAAXXZ
 *     GreSetBitmapOwnerEx
 *     HmgAllocateObjectAttr
 *     HmgDecProcessHandleCount
 *     HmgFreeObjectAttr
 *     HmgIncProcessHandleCountEx
 */

__int64 __fastcall GreSetBrushOwner(struct HOBJ__ *a1, int a2)
{
  unsigned int v5; // esi
  __int64 ObjectAttr; // r12
  struct OBJECT *v7; // r15
  unsigned int v8; // ebx
  _QWORD *v9; // rcx
  __int64 *v10; // rdx
  _QWORD *v11; // rax
  unsigned int CurrentProcessId; // eax
  struct HOBJ__ *v13; // rcx
  unsigned int v14; // edx
  __int64 v15; // rdx
  __int64 v16; // r8
  unsigned int v17; // r13d
  __int64 v18; // rcx
  BOOL v19; // r14d
  __int64 CurrentProcessWin32Process; // rax
  __int64 v21; // rbx
  __int64 ProcessWow64Process; // rax
  __int64 v23; // rdx
  int v24; // ecx
  __int64 v25; // rdx
  struct Gre::Base::SESSION_GLOBALS *v26; // [rsp+38h] [rbp-90h] BYREF
  __int64 v27; // [rsp+40h] [rbp-88h] BYREF
  int v28; // [rsp+48h] [rbp-80h]
  _QWORD v29[13]; // [rsp+60h] [rbp-68h] BYREF

  BRUSHSELOBJ::BRUSHSELOBJ((BRUSHSELOBJ *)v29, a1);
  if ( v29[0] && (*(_DWORD *)(v29[0] + 40LL) & 0x200) != 0 )
  {
    BRUSHSELOBJ::~BRUSHSELOBJ((BRUSHSELOBJ *)v29);
    return 1LL;
  }
  BRUSHSELOBJ::~BRUSHSELOBJ((BRUSHSELOBJ *)v29);
  v5 = 0;
  ObjectAttr = 0LL;
  if ( a2 == -2147483646 )
  {
    ObjectAttr = HmgAllocateObjectAttr();
  }
  MLOCKFAST::MLOCKFAST((MLOCKFAST *)&v26);
  HANDLELOCK::HANDLELOCK((HANDLELOCK *)&v27, a1, 0, 0, 0);
  if ( v28 )
  {
    v7 = HANDLELOCK::pObj((HANDLELOCK *)&v27);
    if ( *(_BYTE *)(v27 + 14) == 16
      && *(_WORD *)(v27 + 12) == WORD1(a1)
      && (!*((_WORD *)v7 + 6) || *((struct _KTHREAD **)v7 + 2) == KeGetCurrentThread()) )
    {
      if ( a2 == -2147483630 || !a2 )
      {
        v8 = *(_DWORD *)(v27 + 8) & 0xFFFFFFFE;
        if ( v8 == ((unsigned int)PsGetCurrentProcessId() & 0xFFFFFFFC) )
        {
          v9 = (_QWORD *)((char *)v7 + 72);
          v10 = (__int64 *)((char *)v7 + 48);
          v11 = (_QWORD *)*((_QWORD *)v7 + 6);
          if ( v11 != (_QWORD *)((char *)v7 + 72) )
          {
            *v9 = *v11;
            ObjectAttr = *v10;
            *v10 = (__int64)v9;
            *(_QWORD *)(v27 + 16) = 0LL;
          }
          HANDLELOCK::Pid((HANDLELOCK *)&v27, a2);
          CurrentProcessId = (unsigned int)PsGetCurrentProcessId();
          HmgDecProcessHandleCount(CurrentProcessId & 0xFFFFFFFC);
        }
        else
        {
          if ( (*(_DWORD *)(v27 + 8) & 0xFFFFFFFE) != 0x80000012 )
          {
LABEL_17:
            if ( !v5 )
            {
              goto LABEL_20;
            }
            if ( a2 )
            {
              goto LABEL_20;
            }
            v13 = (struct HOBJ__ *)*((_QWORD *)v7 + 3);
            if ( !v13 )
            {
              goto LABEL_20;
            }
            v14 = 0;
LABEL_26:
            GreSetBitmapOwnerEx(v13, v14);
            goto LABEL_20;
          }
          HANDLELOCK::Pid((HANDLELOCK *)&v27, a2);
        }
        v5 = 1;
        goto LABEL_17;
      }
      if ( a2 == -2147483646 )
      {
        v17 = (unsigned int)PsGetCurrentProcessId() & 0xFFFFFFFC;
        v18 = *(_DWORD *)(v27 + 8) & 0xFFFFFFFE;
        if ( (_DWORD)v18 == v17 || (_DWORD)v18 == -2147483630 || !(_DWORD)v18 )
        {
          v19 = 0;
          v5 = 1;
          if ( (_DWORD)v18 != v17 )
          {
            v5 = HmgIncProcessHandleCountEx(v17, v15, 0);
            v19 = v5 != 0;
          }
          if ( !v5 )
          {
            goto LABEL_51;
          }
          if ( !*(_QWORD *)(v27 + 16) )
          {
            if ( ObjectAttr )
            {
              *((_QWORD *)v7 + 6) = ObjectAttr;
              CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v18, v15, v16);
              v21 = CurrentProcessWin32Process;
              if ( CurrentProcessWin32Process )
              {
                v21 = -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL) & CurrentProcessWin32Process;
              }
              if ( !v21 )
              {
                KeBugCheckEx(0x164u, 0x29uLL, 0LL, 0LL, 0LL);
              }
              ProcessWow64Process = PsGetProcessWow64Process(*(_QWORD *)v21);
              v23 = *(unsigned int *)(v21 + 292);
              v24 = *(_DWORD *)(v21 + 292);
              if ( ProcessWow64Process )
              {
                v25 = (unsigned int)__ROR4__(ObjectAttr ^ v23, v24 & 0x1F);
              }
              else
              {
                v25 = __ROR8__(ObjectAttr ^ v23, v24 & 0x3F);
              }
              *(_QWORD *)(v27 + 16) = v25;
              *(_QWORD *)ObjectAttr = *((_QWORD *)v7 + 9);
              ObjectAttr = 0LL;
            }
            else
            {
              v5 = 0;
            }
          }
          if ( !v5 )
          {
LABEL_51:
            if ( v19 )
            {
              HmgDecProcessHandleCount(v17);
            }
            goto LABEL_20;
          }
          HANDLELOCK::Pid((HANDLELOCK *)&v27, v17);
          v13 = (struct HOBJ__ *)*((_QWORD *)v7 + 3);
          if ( v13 )
          {
            v14 = -2147483646;
            goto LABEL_26;
          }
        }
      }
    }
LABEL_20:
    HANDLELOCK::vUnlock((HANDLELOCK *)&v27);
    if ( v28 )
    {
      HANDLELOCK::vUnlock((HANDLELOCK *)&v27);
    }
  }
  MLOCKFAST::~MLOCKFAST(&v26);
  if ( ObjectAttr )
  {
    HmgFreeObjectAttr(ObjectAttr);
  }
  return v5;
}
