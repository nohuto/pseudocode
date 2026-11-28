/*
 * XREFs of ?RemoveUneccessaryLinksWorker@DesktopDictionary@@AEAAJPEBVDesktopData@@@Z @ 0x180089DC4
 * Callers:
 *     ?RemoveUneccessaryLinks@DesktopDictionary@@QEAAJPEBVDesktopData@@PEA_K@Z @ 0x18008A180 (-RemoveUneccessaryLinks@DesktopDictionary@@QEAAJPEBVDesktopData@@PEA_K@Z.c)
 * Callees:
 *     ?GetDesktop@DesktopDictionary@@QEBAJ_KPEAPEAVDesktopData@@@Z @ 0x18008C1D8 (-GetDesktop@DesktopDictionary@@QEBAJ_KPEAPEAVDesktopData@@@Z.c)
 *     ?InitializeIconsToCompatibleDesktop@DesktopMatcher@@SAJPEAVDesktopDictionary@@PEAVDesktopData@@_NPEBV3@PEA_N4@Z @ 0x1800A0B70 (-InitializeIconsToCompatibleDesktop@DesktopMatcher@@SAJPEAVDesktopDictionary@@PEAVDesktopData@@_.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D1660 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CopyFromLinkTargetAndUnlink@DesktopData@@QEAAJXZ @ 0x1806B9A3C (-CopyFromLinkTargetAndUnlink@DesktopData@@QEAAJXZ.c)
 */

__int64 __fastcall DesktopDictionary::RemoveUneccessaryLinksWorker(
        DesktopDictionary *this,
        const struct DesktopData *a2,
        __int64 a3,
        const struct DesktopData *a4)
{
  int v4; // r13d
  unsigned int v5; // r12d
  char v7; // si
  __int64 v8; // rbp
  struct DesktopData *v9; // rdi
  int v10; // eax
  unsigned int v11; // r14d
  unsigned __int64 i; // r14
  int Desktop; // eax
  unsigned int v15; // r15d
  struct DesktopData *v16; // r15
  int v17; // eax
  unsigned int v18; // esi
  int v19; // eax
  unsigned int v20; // edi
  int v21; // [rsp+20h] [rbp-48h]
  int v22; // [rsp+20h] [rbp-48h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  bool v24; // [rsp+70h] [rbp+8h] BYREF
  const struct DesktopData *v25; // [rsp+78h] [rbp+10h] BYREF
  struct DesktopData *v26; // [rsp+80h] [rbp+18h] BYREF

  v25 = a2;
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
      break;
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
  v24 = 0;
  LOBYTE(v25) = 0;
  v10 = DesktopMatcher::InitializeIconsToCompatibleDesktop(this, v9, 0, a4, (bool *)&v25, &v24);
  v11 = v10;
  if ( v10 >= 0 )
  {
    if ( (_BYTE)v25 )
    {
      v7 = 1;
    }
    else if ( v24 )
    {
      for ( i = 0LL; i < *((_QWORD *)this + 7); ++i )
      {
        if ( i != v8 )
        {
          Desktop = DesktopDictionary::GetDesktop(this, i, &v26);
          v15 = Desktop;
          if ( Desktop < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x187,
              (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdictionary.cpp",
              (const char *)(unsigned int)Desktop,
              v21);
            return v15;
          }
          v16 = v26;
          if ( *((_QWORD *)v26 + 11) && *((struct DesktopData **)v26 + 11) == v9 )
          {
            v17 = DesktopData::CopyFromLinkTargetAndUnlink(v26);
            v18 = v17;
            if ( v17 < 0 )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x18A,
                (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdictionary.cpp",
                (const char *)(unsigned int)v17,
                v21);
              return v18;
            }
            v7 = 1;
            *((_BYTE *)v16 + 100) = 1;
          }
        }
      }
      v19 = DesktopMatcher::InitializeIconsToCompatibleDesktop(this, v9, 0, a4, (bool *)&v25, 0LL);
      v20 = v19;
      if ( v19 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x19A,
          (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdictionary.cpp",
          (const char *)(unsigned int)v19,
          v22);
        return v20;
      }
      if ( (_BYTE)v25 )
        v7 = 1;
    }
    goto LABEL_7;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x176,
    (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdictionary.cpp",
    (const char *)(unsigned int)v10,
    v21);
  return v11;
}
