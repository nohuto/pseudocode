/*
 * XREFs of ?RemoveUneccessaryLinksWorker@DesktopDictionary@@AEAAJPEBVDesktopData@@@Z @ 0x180093EE0
 * Callers:
 *     ?RemoveUneccessaryLinks@DesktopDictionary@@QEAAJPEBVDesktopData@@PEA_K@Z @ 0x1800940B8 (-RemoveUneccessaryLinks@DesktopDictionary@@QEAAJPEBVDesktopData@@PEA_K@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800550D8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetDesktop@DesktopDictionary@@QEBAJ_KPEAPEAVDesktopData@@@Z @ 0x18005D24C (-GetDesktop@DesktopDictionary@@QEBAJ_KPEAPEAVDesktopData@@@Z.c)
 *     ?InitializeIconsToCompatibleDesktop@DesktopMatcher@@SAJPEAVDesktopDictionary@@PEAVDesktopData@@_NPEBV3@PEA_N4@Z @ 0x180094758 (-InitializeIconsToCompatibleDesktop@DesktopMatcher@@SAJPEAVDesktopDictionary@@PEAVDesktopData@@_.c)
 *     ?CopyFromLinkTargetAndUnlink@DesktopData@@QEAAJXZ @ 0x180606E48 (-CopyFromLinkTargetAndUnlink@DesktopData@@QEAAJXZ.c)
 */

__int64 __fastcall DesktopDictionary::RemoveUneccessaryLinksWorker(
        DesktopDictionary *this,
        const struct DesktopData *a2,
        __int64 a3,
        const struct DesktopData *a4)
{
  int v4; // r12d
  unsigned int v5; // r15d
  char v7; // di
  __int64 v8; // rsi
  struct DesktopData *v9; // r13
  int v10; // ebp
  unsigned __int64 i; // rbp
  int Desktop; // eax
  unsigned int v14; // r14d
  struct DesktopData *v15; // r14
  int v16; // eax
  unsigned int v17; // edi
  __int64 v18; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  bool v20; // [rsp+70h] [rbp+8h] BYREF
  const struct DesktopData *v21; // [rsp+78h] [rbp+10h] BYREF
  struct DesktopData *v22; // [rsp+80h] [rbp+18h] BYREF

  v21 = a2;
  v4 = 0;
  v5 = *((_DWORD *)this + 14) * *((_DWORD *)this + 14);
LABEL_2:
  v7 = 0;
  v8 = 0LL;
  if ( !*((_QWORD *)this + 7) )
    return 0LL;
  while ( 1 )
  {
    v9 = *(struct DesktopData **)(*((_QWORD *)this + 6) + 8 * v8);
    if ( *((_QWORD *)v9 + 5) )
    {
      v20 = 0;
      LOBYTE(v21) = 0;
      v10 = DesktopMatcher::InitializeIconsToCompatibleDesktop(this, v9, 0, a4, (bool *)&v21, &v20);
      if ( v10 < 0 )
      {
        v18 = 374LL;
        goto LABEL_29;
      }
      if ( (_BYTE)v21 )
      {
        v7 = 1;
        goto LABEL_7;
      }
      if ( v20 )
        break;
    }
LABEL_7:
    if ( (unsigned __int64)++v8 >= *((_QWORD *)this + 7) )
    {
      if ( !v7 )
        return 0LL;
      if ( ++v4 > v5 )
      {
        OutputDebugStringW(L"RemoveUneccessaryLinksWorker infinite loop detected and terminated.");
        return 0LL;
      }
      goto LABEL_2;
    }
  }
  for ( i = 0LL; i < *((_QWORD *)this + 7); ++i )
  {
    if ( i != v8 )
    {
      Desktop = DesktopDictionary::GetDesktop(this, i, &v22);
      v14 = Desktop;
      if ( Desktop < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x187,
          (int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdictionary.cpp",
          (const char *)(unsigned int)Desktop);
        return v14;
      }
      v15 = v22;
      if ( *((_QWORD *)v22 + 11) && *((struct DesktopData **)v22 + 11) == v9 )
      {
        v16 = DesktopData::CopyFromLinkTargetAndUnlink(v22);
        v17 = v16;
        if ( v16 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x18A,
            (int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdictionary.cpp",
            (const char *)(unsigned int)v16);
          return v17;
        }
        v7 = 1;
        *((_BYTE *)v15 + 100) = 1;
      }
    }
  }
  v10 = DesktopMatcher::InitializeIconsToCompatibleDesktop(this, v9, 0, a4, (bool *)&v21, 0LL);
  if ( v10 >= 0 )
  {
    if ( (_BYTE)v21 )
      v7 = 1;
    goto LABEL_7;
  }
  v18 = 410LL;
LABEL_29:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v18,
    (int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdictionary.cpp",
    (const char *)(unsigned int)v10);
  return (unsigned int)v10;
}
