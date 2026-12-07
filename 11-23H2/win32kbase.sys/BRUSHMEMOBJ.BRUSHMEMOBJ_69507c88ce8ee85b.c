/*
 * XREFs of ??0BRUSHMEMOBJ@@QEAA@KKHH@Z
 * Callers:
 *     bInitBrush
 *     bInitBRUSHOBJ
 *     hCreateSolidBrushInternal
 * Callees:
 *     ??0?$UnexpectedThreadTerminationHandler@VBRUSHMEMOBJ@@@@QEAA@XZ
 *     ??0HANDLELOCK@@QEAA@XZ
 *     ??0HmgInsertObjectHelper@@QEAA@XZ
 *     ??1HANDLELOCK@@QEAA@XZ
 *     ??1HmgInsertObjectHelper@@QEAA@XZ
 *     ?bLockHobj@HANDLELOCK@@QEAAHPEAUHOBJ__@@E@Z
 *     ?FreeBrushMemory@@YAXPEAVBRUSH@@@Z
 *     ?Insert@HmgInsertObjectHelper@@QEAAPEAUHOBJ__@@PEAVOBJECT@@_N1E@Z
 *     ?pbrAllocBrush@BRUSHMEMOBJ@@AEAAPEAVBRUSH@@H@Z
 *     ?vUnlock@HANDLELOCK@@QEAAXXZ
 *     HmgAllocateObjectAttr
 *     HmgFreeObjectAttr
 *     HmgRemoveObject
 */

BRUSHMEMOBJ *__fastcall BRUSHMEMOBJ::BRUSHMEMOBJ(BRUSHMEMOBJ *this, int a2, unsigned int a3, int a4, int a5)
{
  struct BRUSH *v9; // rax
  struct BRUSH *v10; // rdi
  unsigned int v11; // ebx
  unsigned int v12; // ebx
  unsigned int v13; // ebx
  unsigned int v14; // ebx
  unsigned int v15; // ebx
  unsigned int v16; // ebx
  char v17; // r12
  __int64 ObjectAttr; // r15
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // r8
  __int64 CurrentProcessWin32Process; // rax
  __int64 v23; // rbx
  __int64 ProcessWow64Process; // rax
  __int64 v25; // rdx
  int v26; // ecx
  __int64 v27; // r8
  __int64 *v29; // [rsp+48h] [rbp-80h]
  __int64 v30; // [rsp+58h] [rbp-70h] BYREF
  int v31; // [rsp+60h] [rbp-68h]
  _BYTE v32[80]; // [rsp+78h] [rbp-50h] BYREF

  *((_DWORD *)this + 2) = 0;
  UnexpectedThreadTerminationHandler<BRUSHMEMOBJ>::UnexpectedThreadTerminationHandler<BRUSHMEMOBJ>((unsigned __int64)this + 16);
  if ( a3 <= 0xC )
  {
    v9 = BRUSHMEMOBJ::pbrAllocBrush(this, a4);
    v10 = v9;
    *(_QWORD *)this = v9;
    if ( v9 )
    {
      *((_DWORD *)v9 + 19) = a2;
      *((_DWORD *)v9 + 20) = a3;
      *((_QWORD *)v9 + 3) = 0LL;
      v29 = (__int64 *)((char *)v9 + 48);
      **((_DWORD **)v9 + 6) = 0;
      if ( a3 >= 6 )
      {
        v11 = a3 - 6;
        if ( v11 )
        {
          v12 = v11 - 1;
          if ( v12 )
          {
            v13 = v12 - 1;
            if ( v13 )
            {
              v14 = v13 - 1;
              if ( v14 )
              {
                v15 = v14 - 1;
                if ( v15 )
                {
                  v16 = v15 - 1;
                  if ( v16 )
                  {
                    if ( v16 == 1 )
                    {
                      *((_DWORD *)v9 + 10) = 256;
                    }
                  }
                  else
                  {
                    *((_DWORD *)v9 + 10) = 22;
                  }
                }
                else
                {
                  *((_DWORD *)v9 + 10) = 18;
                }
              }
              else
              {
                *((_DWORD *)v9 + 10) = 21;
              }
            }
            else
            {
              *((_DWORD *)v9 + 10) = 17;
            }
          }
          else
          {
            *((_DWORD *)v9 + 10) = 20;
          }
        }
        else
        {
          *((_DWORD *)v9 + 10) = 16;
        }
      }
      else
      {
        *((_DWORD *)v9 + 10) = 32802;
      }
      v17 = 0;
      HmgInsertObjectHelper::HmgInsertObjectHelper((HmgInsertObjectHelper *)v32);
      if ( HmgInsertObjectHelper::Insert((HmgInsertObjectHelper *)v32, v10, 1u, 0, 16) )
      {
        if ( a5 )
        {
          ObjectAttr = HmgAllocateObjectAttr();
          if ( ObjectAttr )
          {
            HANDLELOCK::HANDLELOCK((HANDLELOCK *)&v30);
            HANDLELOCK::bLockHobj((HANDLELOCK *)&v30, *(struct HOBJ__ **)v10, 16);
            if ( v31 )
            {
              *(_QWORD *)ObjectAttr = *((_QWORD *)v10 + 9);
              CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v20, v19, v21);
              v23 = CurrentProcessWin32Process;
              if ( CurrentProcessWin32Process )
              {
                v23 = -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL) & CurrentProcessWin32Process;
              }
              if ( !v23 )
              {
                KeBugCheckEx(0x164u, 0x29uLL, 0LL, 0LL, 0LL);
              }
              ProcessWow64Process = PsGetProcessWow64Process(*(_QWORD *)v23);
              v25 = *(unsigned int *)(v23 + 292);
              v26 = *(_DWORD *)(v23 + 292);
              if ( ProcessWow64Process )
              {
                v27 = (unsigned int)__ROR4__(ObjectAttr ^ v25, v26 & 0x1F);
              }
              else
              {
                v27 = __ROR8__(ObjectAttr ^ v25, v26 & 0x3F);
              }
              *(_QWORD *)(v30 + 16) = v27;
              *v29 = ObjectAttr;
              HANDLELOCK::vUnlock((HANDLELOCK *)&v30);
            }
            HANDLELOCK::~HANDLELOCK((HANDLELOCK *)&v30);
          }
        }
      }
      else
      {
        v17 = 1;
        *(_QWORD *)this = 0LL;
      }
      HmgInsertObjectHelper::~HmgInsertObjectHelper((HmgInsertObjectHelper *)v32);
      if ( v17 )
      {
        FreeBrushMemory(v10);
      }
    }
  }
  else
  {
    *(_QWORD *)this = 0LL;
  }
  return this;
}
