/*
 * XREFs of NtGdiCreateRectRgn
 * Callers:
 *     <none>
 * Callees:
 *     ??0HmgInsertObjectHelper@@QEAA@XZ
 *     ??1HmgInsertObjectHelper@@QEAA@XZ
 *     ?GetEntryFromObject@GdiHandleManager@@QEAAPEAU_ENTRY@@PEAVOBJECT@@@Z
 *     ?HmgInsertObjectInternal@@YAPEAUHOBJ__@@PEAXKE@Z
 *     ?vDeleteREGION@REGION@@QEAAXXZ
 *     ?vInitialize@RGNMEMOBJ@@QEAAXK@Z
 *     ?vOrder@ERECTL@@QEAAXXZ
 *     ?vSet@RGNOBJ@@QEAAXQEBU_RECTL@@@Z
 *     EngSetLastError
 *     HmgAllocateObjectAttr
 *     HmgFreeObjectAttr
 */

struct HOBJ__ *__fastcall NtGdiCreateRectRgn(LONG a1, LONG a2, LONG a3, LONG a4)
{
  unsigned int v4; // ecx
  unsigned int v5; // r9d
  unsigned int v6; // r8d
  struct HOBJ__ *v7; // rdi
  __int64 ObjectAttr; // rsi
  struct OBJECT *v9; // rbx
  struct HOBJ__ *inserted; // r15
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // r8
  __int64 *CurrentProcessWin32Process; // rax
  __int64 *v15; // r14
  __int64 ProcessWow64Process; // rax
  __int64 v17; // rcx
  bool v18; // zf
  int v19; // eax
  int v20; // esi
  __int64 v21; // rdi
  __int64 v22; // rax
  __int64 v24; // rdi
  PVOID Entry; // [rsp+30h] [rbp-40h] BYREF
  struct _RECTL v26; // [rsp+38h] [rbp-38h] BYREF
  _BYTE v27[32]; // [rsp+48h] [rbp-28h] BYREF
  struct OBJECT *v28; // [rsp+68h] [rbp-8h]

  v26.left = a1;
  v26.top = a2;
  v26.right = a3;
  v26.bottom = a4;
  v4 = a1 & 0xF8000000;
  if ( v4 && v4 != -134217728
    || (v5 = a4 & 0xF8000000) != 0 && v5 != -134217728
    || (v6 = a3 & 0xF8000000) != 0 && v6 != -134217728
    || (((a2 & 0xF8000000) + 0x8000000) & 0xF7FFFFFF) != 0 )
  {
    EngSetLastError(0x57u);
    return 0LL;
  }
  else
  {
    v7 = 0LL;
    ObjectAttr = HmgAllocateObjectAttr();
    if ( ObjectAttr
      && (Entry = 0LL, RGNMEMOBJ::vInitialize((RGNMEMOBJ *)&Entry, 0x70uLL), (v9 = (struct OBJECT *)Entry) != 0LL) )
    {
      ERECTL::vOrder((ERECTL *)&v26);
      RGNOBJ::vSet((RGNOBJ *)&Entry, &v26);
      HmgInsertObjectHelper::HmgInsertObjectHelper((HmgInsertObjectHelper *)v27);
      inserted = 0LL;
      if ( v28 || (inserted = HmgInsertObjectInternal(v9, 1u, 4)) == 0LL )
      {
        v7 = inserted;
        REGION::vDeleteREGION((unsigned __int64)v9);
        HmgFreeObjectAttr(ObjectAttr);
      }
      else
      {
        v28 = v9;
        CurrentProcessWin32Process = (__int64 *)PsGetCurrentProcessWin32Process(v12, v11, v13);
        v15 = CurrentProcessWin32Process;
        if ( !CurrentProcessWin32Process || !*CurrentProcessWin32Process )
        {
          KeBugCheckEx(0x164u, 0x29uLL, 0LL, 0LL, 0LL);
        }
        ProcessWow64Process = PsGetProcessWow64Process(*CurrentProcessWin32Process);
        v17 = *((unsigned int *)v15 + 73);
        v18 = ProcessWow64Process == 0;
        v19 = *((_DWORD *)v15 + 73);
        if ( v18 )
        {
          v24 = ObjectAttr ^ v17;
          LOBYTE(v17) = v19 & 0x3F;
          v21 = __ROR8__(v24, v19 & 0x3F);
        }
        else
        {
          v20 = v17 ^ ObjectAttr;
          LOBYTE(v17) = v19 & 0x1F;
          v21 = (unsigned int)__ROR4__(v20, v19 & 0x1F);
        }
        v22 = SGDGetSessionState(v17);
        *((_QWORD *)GdiHandleManager::GetEntryFromObject(
                      *(GdiHandleEntryDirectory ***)(*(_QWORD *)(v22 + 24) + 8008LL),
                      v9)
        + 2) = v21;
        v7 = inserted;
      }
      HmgInsertObjectHelper::~HmgInsertObjectHelper((HmgInsertObjectHelper *)v27);
    }
    else
    {
      EngSetLastError(8u);
    }
  }
  return v7;
}
