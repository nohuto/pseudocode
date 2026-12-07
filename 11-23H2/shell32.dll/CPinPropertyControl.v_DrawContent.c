/*
 * XREFs of ?v_DrawContent@CPinPropertyControl@@EEAAJPEAUHDC__@@PEAUtagRECT@@HH@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?EnsureImageList@CPinPropertyControl@@AEAAJXZ
 *     ?ImageList_MirroredDraw@@YAHPEAUIImageList@@HPEAUHDC__@@HHI@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _GetProcFromComCtl32
 *     _guard_xfg_dispatch_icall_nop
 *     ImageList_GetIconSize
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
  unsigned int (__fastcall *v14)(__int64, _QWORD, HDC, _QWORD, LONG, _DWORD); // rax
  LONG top; // esi
  unsigned int v16; // ebx
  __int64 v17; // rdi
  __int64 v18; // rdx
  LONG left; // r9d
  int v20; // [rsp+40h] [rbp-28h] BYREF
  int cy; // [rsp+44h] [rbp-24h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v8 = CPinPropertyControl::EnsureImageList(this);
  v9 = v8;
  if ( v8 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      62LL,
      (__int64)"shell\\shell32\\pincontrol.cpp",
      (const char *)(unsigned int)v8);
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
      if ( v10 && v10(v11, &v20, &cy) )
      {
        v12 = v20;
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
      {
        return 0LL;
      }
      if ( (*((_DWORD *)this + 36) & 0x200) != 0 )
      {
        if ( ImageList_GetIconSize(*((HIMAGELIST *)this + 42), &v20, &cy) )
        {
          left = a3->left;
          if ( a3->left <= a3->right - v20 )
          {
            left = a3->right - v20;
          }
          if ( ImageList_MirroredDraw(*((struct IImageList **)this + 43), 0, a2, left, a3->top, 0) )
          {
            return 0LL;
          }
          v18 = 72LL;
        }
        else
        {
          v18 = 70LL;
        }
      }
      else
      {
        v14 = (unsigned int (__fastcall *)(__int64, _QWORD, HDC, _QWORD, LONG, _DWORD))qword_180824C28;
        top = a3->top;
        v16 = a3->left;
        v17 = *((_QWORD *)this + 42);
        if ( qword_180824C28 == -1 )
        {
          GetProcFromComCtl32(&qword_180824C28, "ImageList_Draw");
          v14 = (unsigned int (__fastcall *)(__int64, _QWORD, HDC, _QWORD, LONG, _DWORD))qword_180824C28;
        }
        if ( v14 && v14(v17, 0LL, a2, v16, top, 0) )
        {
          return 0LL;
        }
        v18 = 76LL;
      }
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v18,
      (__int64)"shell\\shell32\\pincontrol.cpp",
      (const char *)0x80004005LL);
    return 2147500037LL;
  }
}
