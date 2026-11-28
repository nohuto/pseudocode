/*
 * XREFs of ?v_DrawContent@CPinPropertyControl@@EEAAJPEAUHDC__@@PEAUtagRECT@@HH@Z @ 0x180016AD0
 * Callers:
 *     <none>
 * Callees:
 *     ?EnsureImageList@CPinPropertyControl@@AEAAJXZ @ 0x180016BEC (-EnsureImageList@CPinPropertyControl@@AEAAJXZ.c)
 *     ImageList_Draw @ 0x180016D8C (ImageList_Draw.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800550D8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _GetProcFromComCtl32 @ 0x1800BF8D8 (_GetProcFromComCtl32.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?ImageList_MirroredDraw@@YAHPEAUIImageList@@HPEAUHDC__@@HHI@Z @ 0x18025828C (-ImageList_MirroredDraw@@YAHPEAUIImageList@@HPEAUHDC__@@HHI@Z.c)
 *     ImageList_GetIconSize @ 0x1805DED0C (ImageList_GetIconSize.c)
 */

__int64 __fastcall CPinPropertyControl::v_DrawContent(
        struct IImageList **this,
        HDC a2,
        struct tagRECT *a3,
        __int64 a4,
        int a5)
{
  int v8; // eax
  unsigned int v9; // esi
  unsigned int (__fastcall *v10)(struct IImageList *, int *, int *); // rax
  struct IImageList *v11; // rdi
  LONG v12; // eax
  struct _IMAGELIST *v14; // rcx
  LONG left; // r9d
  __int64 v16; // rdx
  int y; // [rsp+20h] [rbp-38h]
  int v18; // [rsp+30h] [rbp-28h] BYREF
  int cy; // [rsp+34h] [rbp-24h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v8 = CPinPropertyControl::EnsureImageList((CPinPropertyControl *)this);
  v9 = v8;
  if ( v8 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x3E,
      (unsigned int)"shell\\shell32\\pincontrol.cpp",
      (const char *)(unsigned int)v8,
      y);
    return v9;
  }
  else
  {
    if ( a5 )
    {
      v10 = (unsigned int (__fastcall *)(struct IImageList *, int *, int *))qword_180755B90;
      v11 = this[42];
      if ( qword_180755B90 == -1 )
      {
        GetProcFromComCtl32(&qword_180755B90, "ImageList_GetIconSize");
        v10 = (unsigned int (__fastcall *)(struct IImageList *, int *, int *))qword_180755B90;
      }
      if ( v10 && v10(v11, &v18, &cy) )
      {
        v12 = v18;
        a3->left = 0;
        a3->top = 0;
        a3->right = v12;
        a3->bottom = cy;
        return 0LL;
      }
      v16 = 83LL;
    }
    else
    {
      if ( !*((_BYTE *)this + 328) )
        return 0LL;
      v14 = (struct _IMAGELIST *)this[42];
      if ( ((_DWORD)this[18] & 0x200) != 0 )
      {
        if ( ImageList_GetIconSize(v14, &v18, &cy) )
        {
          left = a3->left;
          if ( a3->left <= a3->right - v18 )
            left = a3->right - v18;
          if ( (unsigned int)ImageList_MirroredDraw(this[43], 0, a2, left, a3->top, 0) )
            return 0LL;
          v16 = 72LL;
        }
        else
        {
          v16 = 70LL;
        }
      }
      else
      {
        if ( ImageList_Draw(v14, 0, a2, a3->left, a3->top, 0) )
          return 0LL;
        v16 = 76LL;
      }
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v16,
      (unsigned int)"shell\\shell32\\pincontrol.cpp",
      (const char *)0x80004005LL,
      y);
    return 2147500037LL;
  }
}
