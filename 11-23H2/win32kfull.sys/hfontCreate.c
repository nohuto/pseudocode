/*
 * XREFs of hfontCreate
 * Callers:
 *     bInitOneStockFontInternal
 *     bInitStockFontsInternal
 *     bInitSystemFont
 *     GreCreateFontIndirectW
 *     hfontInitDefaultGuiFont
 *     NtGdiHfontCreate
 * Callees:
 *     ??0HmgInsertObjectHelper@@QEAA@XZ
 *     ??1?$UnexpectedThreadTerminationHandler@VDLODCOBJ@@@@QEAA@XZ
 *     ?Insert@HmgInsertObjectHelper@@QEAAPEAUHOBJ__@@PEAVOBJECT@@EK@Z
 *     __security_check_cookie
 *     cCapString
 *     memmove
 */

struct HOBJ__ *__fastcall hfontCreate(WCHAR *Src, int a2, int a3, __int64 a4, unsigned int a5)
{
  unsigned int v9; // eax
  unsigned int v10; // ebp
  _DWORD *Object; // rax
  __int64 v12; // rdi
  Gre::Base *v13; // rcx
  __int64 v14; // r8
  struct HOBJ__ *v15; // rbp
  __int64 v16; // rsi
  __int64 v17; // rdx
  __int64 *CurrentProcessWin32Process; // rax
  __int64 *v19; // rdi
  __int64 ProcessWow64Process; // rax
  __int64 v21; // rcx
  bool v22; // zf
  int v23; // eax
  _BYTE v25[32]; // [rsp+30h] [rbp-C8h] BYREF
  __int64 v26; // [rsp+50h] [rbp-A8h]
  _BYTE v27[96]; // [rsp+60h] [rbp-98h] BYREF

  if ( !Src )
  {
    return 0LL;
  }
  v9 = *((_DWORD *)Src + 88);
  if ( v9 > 0x10 )
  {
    return 0LL;
  }
  v10 = 4 * v9 + 356;
  Object = (_DWORD *)AllocateObject(4 * v9 + 632, 10LL, 0LL);
  v12 = (__int64)Object;
  if ( !Object )
  {
    return 0LL;
  }
  Object[6] = a2;
  Object[7] = a3;
  Object[68] = v10;
  memmove(Object + 69, Src, v10);
  *(_DWORD *)(v12 + 32) = 0;
  *(_DWORD *)(v12 + 36) = *(_DWORD *)(*((_QWORD *)Gre::Base::Globals(v13) + 241) + 1573016LL);
  cCapString((WCHAR *)(v12 + 208), Src + 14, 32);
  *((_DWORD *)Src + 3) = lNormAngle(*((unsigned int *)Src + 3));
  ThreadRestrictNewHandlesRegion::ThreadRestrictNewHandlesRegion((__int64)v27);
  HmgInsertObjectHelper::HmgInsertObjectHelper((HmgInsertObjectHelper *)v25);
  LOBYTE(v14) = 10;
  v15 = HmgInsertObjectHelper::Insert((HmgInsertObjectHelper *)v25, (struct OBJECT *)v12, v14, a5);
  if ( !v15 )
  {
    FreeObject(v12, 10LL);
    if ( v26 )
    {
      _InterlockedDecrement((volatile signed __int32 *)(v26 + 12));
    }
    UnexpectedThreadTerminationHandler<DLODCOBJ>::~UnexpectedThreadTerminationHandler<DLODCOBJ>((__int64)v25);
    ThreadRestrictNewHandlesRegion::~ThreadRestrictNewHandlesRegion((__int64)v27);
    return 0LL;
  }
  v16 = HmgPentryFromPobj(v12);
  if ( a4 )
  {
    CurrentProcessWin32Process = (__int64 *)PsGetCurrentProcessWin32Process();
    v19 = CurrentProcessWin32Process;
    if ( !CurrentProcessWin32Process || !*CurrentProcessWin32Process )
    {
      KeBugCheckEx(0x164u, 0x29uLL, 0LL, 0LL, 0LL);
    }
    ProcessWow64Process = PsGetProcessWow64Process(*CurrentProcessWin32Process);
    v21 = *((unsigned int *)v19 + 73);
    v22 = ProcessWow64Process == 0;
    v23 = *((_DWORD *)v19 + 73);
    if ( v22 )
    {
      v17 = __ROR8__(a4 ^ v21, v23 & 0x3F);
    }
    else
    {
      v17 = (unsigned int)__ROR4__(v21 ^ a4, v23 & 0x1F);
    }
  }
  else
  {
    v17 = 0LL;
  }
  *(_QWORD *)(v16 + 16) = v17;
  if ( v26 )
  {
    _InterlockedDecrement((volatile signed __int32 *)(v26 + 12));
  }
  UnexpectedThreadTerminationHandler<DLODCOBJ>::~UnexpectedThreadTerminationHandler<DLODCOBJ>((__int64)v25);
  ThreadRestrictNewHandlesRegion::~ThreadRestrictNewHandlesRegion((__int64)v27);
  return v15;
}
