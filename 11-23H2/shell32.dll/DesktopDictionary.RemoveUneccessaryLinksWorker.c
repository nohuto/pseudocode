/*
 * XREFs of ?RemoveUneccessaryLinksWorker@DesktopDictionary@@AEAAJPEBVDesktopData@@@Z
 * Callers:
 *     ?RemoveUneccessaryLinks@DesktopDictionary@@QEAAJPEBVDesktopData@@PEA_K@Z
 * Callees:
 *     ?CopyFromLinkTargetAndUnlink@DesktopData@@QEAAJXZ
 *     ?GetDesktop@DesktopDictionary@@QEBAJ_KPEAPEAVDesktopData@@@Z
 *     ?InitializeIconsToCompatibleDesktop@DesktopMatcher@@SAJPEAVDesktopDictionary@@PEAVDesktopData@@_NPEBV3@PEA_N4@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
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
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  bool v22; // [rsp+70h] [rbp+8h] BYREF
  const struct DesktopData *v23; // [rsp+78h] [rbp+10h] BYREF
  struct DesktopData *v24; // [rsp+80h] [rbp+18h] BYREF

  v23 = a2;
  v4 = 0;
  v5 = *((_DWORD *)this + 14) * *((_DWORD *)this + 14);
LABEL_2:
  v7 = 0;
  v8 = 0LL;
  if ( !*((_QWORD *)this + 7) )
  {
    return 0LL;
  }
  while ( 1 )
  {
    v9 = *(struct DesktopData **)(*((_QWORD *)this + 6) + 8 * v8);
    if ( *((_QWORD *)v9 + 5) )
    {
      break;
    }
LABEL_7:
    if ( (unsigned __int64)++v8 >= *((_QWORD *)this + 7) )
    {
      if ( !v7 )
      {
        return 0LL;
      }
      if ( ++v4 > v5 )
      {
        OutputDebugStringW(L"RemoveUneccessaryLinksWorker infinite loop detected and terminated.");
        return 0LL;
      }
      goto LABEL_2;
    }
  }
  v22 = 0;
  LOBYTE(v23) = 0;
  v10 = DesktopMatcher::InitializeIconsToCompatibleDesktop(this, v9, 0LL, a4, (bool *)&v23, &v22);
  v11 = v10;
  if ( v10 >= 0 )
  {
    if ( (_BYTE)v23 )
    {
      v7 = 1;
    }
    else if ( v22 )
    {
      for ( i = 0LL; i < *((_QWORD *)this + 7); ++i )
      {
        if ( i != v8 )
        {
          Desktop = DesktopDictionary::GetDesktop(this, i, &v24);
          v15 = Desktop;
          if ( Desktop < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              391LL,
              (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdictionary.cpp",
              (const char *)(unsigned int)Desktop);
            return v15;
          }
          v16 = v24;
          if ( *((_QWORD *)v24 + 11) && *((struct DesktopData **)v24 + 11) == v9 )
          {
            v17 = DesktopData::CopyFromLinkTargetAndUnlink(v24);
            v18 = v17;
            if ( v17 < 0 )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                394LL,
                (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdictionary.cpp",
                (const char *)(unsigned int)v17);
              return v18;
            }
            v7 = 1;
            *((_BYTE *)v16 + 100) = 1;
          }
        }
      }
      v19 = DesktopMatcher::InitializeIconsToCompatibleDesktop(this, v9, 0LL, a4, (bool *)&v23, 0LL);
      v20 = v19;
      if ( v19 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          410LL,
          (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdictionary.cpp",
          (const char *)(unsigned int)v19);
        return v20;
      }
      if ( (_BYTE)v23 )
      {
        v7 = 1;
      }
    }
    goto LABEL_7;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    374LL,
    (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdictionary.cpp",
    (const char *)(unsigned int)v10);
  return v11;
}
