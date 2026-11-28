/*
 * XREFs of ?v_DrawContent@CPinPropertyControl@@EEAAJPEAUHDC__@@PEAUtagRECT@@HH@Z @ 0x18002E210
 * Callers:
 *     <none>
 * Callees:
 *     ?EnsureImageList@CPinPropertyControl@@AEAAJXZ @ 0x18002E374 (-EnsureImageList@CPinPropertyControl@@AEAAJXZ.c)
 *     _GetProcFromComCtl32 @ 0x1800CA228 (_GetProcFromComCtl32.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D2020 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?ImageList_MirroredDraw@@YAHPEAUIImageList@@HPEAUHDC__@@HHI@Z @ 0x18029A728 (-ImageList_MirroredDraw@@YAHPEAUIImageList@@HPEAUHDC__@@HHI@Z.c)
 *     ImageList_GetIconSize @ 0x18068BC78 (ImageList_GetIconSize.c)
 */

__int64 __fastcall CPinPropertyControl::v_DrawContent(
        CPinPropertyControl *this,
        HDC a2,
        struct tagRECT *a3,
        __int64 a4,
        int a5)
{
  int v8; // eax
  unsigned int v9; // esi
  unsigned int (__fastcall *v10)(__int64, int *, int *); // rax
  __int64 v11; // rdi
  LONG v12; // eax
  unsigned int (__fastcall *v14)(__int64, _QWORD, HDC, _QWORD); // rax
  LONG top; // esi
  unsigned int v16; // ebx
  __int64 v17; // rdi
  __int64 v18; // rdx
  LONG left; // r9d
  int v20; // [rsp+20h] [rbp-48h]
  int v21; // [rsp+40h] [rbp-28h] BYREF
  int cy; // [rsp+44h] [rbp-24h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v8 = CPinPropertyControl::EnsureImageList(this);
  v9 = v8;
  if ( v8 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x3E,
      (unsigned int)"shell\\shell32\\pincontrol.cpp",
      (const char *)(unsigned int)v8,
      v20);
    return v9;
  }
  else
  {
    if ( a5 )
    {
      v10 = (unsigned int (__fastcall *)(__int64, int *, int *))qword_180824BF0;
      v11 = *((_QWORD *)this + 42);
      if ( qword_180824BF0 == -1 )
      {
        GetProcFromComCtl32(&qword_180824BF0, "ImageList_GetIconSize");
        v10 = (unsigned int (__fastcall *)(__int64, int *, int *))qword_180824BF0;
      }
      if ( v10 && v10(v11, &v21, &cy) )
      {
        v12 = v21;
        a3->left = 0;
        a3->top = 0;
        a3->right = v12;
        a3->bottom = cy;
        return 0LL;
      }
      v18 = 83LL;
    }
    else
    {
      if ( !*((_BYTE *)this + 328) )
        return 0LL;
      if ( (*((_DWORD *)this + 36) & 0x200) != 0 )
      {
        if ( ImageList_GetIconSize(*((HIMAGELIST *)this + 42), &v21, &cy) )
        {
          left = a3->left;
          if ( a3->left <= a3->right - v21 )
            left = a3->right - v21;
          if ( (unsigned int)ImageList_MirroredDraw(*((struct IImageList **)this + 43), 0, a2, left, a3->top, 0) )
            return 0LL;
          v18 = 72LL;
        }
        else
        {
          v18 = 70LL;
        }
      }
      else
      {
        v14 = (unsigned int (__fastcall *)(__int64, _QWORD, HDC, _QWORD))qword_180824C28;
        top = a3->top;
        v16 = a3->left;
        v17 = *((_QWORD *)this + 42);
        if ( qword_180824C28 == -1 )
        {
          GetProcFromComCtl32(&qword_180824C28, "ImageList_Draw");
          v14 = (unsigned int (__fastcall *)(__int64, _QWORD, HDC, _QWORD))qword_180824C28;
        }
        if ( v14 )
        {
          v20 = top;
          if ( v14(v17, 0LL, a2, v16) )
            return 0LL;
        }
        v18 = 76LL;
      }
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v18,
      (unsigned int)"shell\\shell32\\pincontrol.cpp",
      (const char *)0x80004005LL,
      v20);
    return 2147500037LL;
  }
}
