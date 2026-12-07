/*
 * XREFs of ?_CreateOpenWithUICommand_Old@@YAJPEAUIAssocHandler@@PEAPEAUIUICommand@@@Z
 * Callers:
 *     ?EnumSubCommands@CSingleItemSplitDefaultCommand@@UEAAJPEAPEAUIEnumUICommand@@@Z
 * Callees:
 *     ??$_AllocArray@GVCTCoAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z
 *     ?Create_SimpleTaskItem@@YAJPEBG00PEAPEAVCSimpleTaskItem@@@Z
 *     ?Create_SimpleUICommand@@YAJPEAUIUnknown@@PEAVCSimpleTaskItem@@HPEAUIEnumUICommand@@AEBU_GUID@@PEAPEAX@Z
 *     ?Create_SimpleUICommandWithBackgroundColor@@YAJPEAUIUnknown@@PEAVCSimpleTaskItem@@HPEAUIEnumUICommand@@KAEBU_GUID@@PEAPEAX@Z
 *     ?EscapeAcceleratorsInName@@YAXPEAG_KPEBG@Z
 *     ?GetModernAppBackgroundColorFromHandler@@YAJPEAUIAssocHandler@@PEAK@Z
 *     ?Release@CSimpleTaskItem@@QEAAKXZ
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall _CreateOpenWithUICommand_Old(struct IUnknown *a1, struct IUICommand **a2)
{
  __int64 v4; // rdx
  int StringW; // ebx
  __int64 v6; // rax
  unsigned __int64 v7; // rdi
  void *v8; // rcx
  struct CSimpleTaskItem *v9; // rdi
  __int64 v10; // r8
  struct IEnumUICommand *v11; // r9
  int SimpleUICommand; // eax
  struct _GUID *v14; // [rsp+20h] [rbp-E0h]
  void **v15; // [rsp+28h] [rbp-D8h]
  struct CSimpleTaskItem *v16; // [rsp+40h] [rbp-C0h] BYREF
  LPVOID pv; // [rsp+48h] [rbp-B8h] BYREF
  unsigned __int16 *v18; // [rsp+50h] [rbp-B0h] BYREF
  LPVOID v19; // [rsp+58h] [rbp-A8h] BYREF
  unsigned __int16 *v20; // [rsp+60h] [rbp-A0h] BYREF
  struct _GUID *v21; // [rsp+68h] [rbp-98h] BYREF
  WCHAR Buffer[80]; // [rsp+70h] [rbp-90h] BYREF
  unsigned __int16 v23[264]; // [rsp+110h] [rbp+10h] BYREF

  *a2 = 0LL;
  StringW = ((__int64 (__fastcall *)(struct IUnknown *, unsigned __int16 **))a1->lpVtbl[1].AddRef)(a1, &v20);
  if ( StringW >= 0 )
  {
    EscapeAcceleratorsInName((char *)v23, v4, (char *)v20);
    StringW = ((__int64 (__fastcall *)(struct IUnknown *, LPVOID *, struct _GUID **))a1->lpVtbl[1].Release)(
                a1,
                &v19,
                &v21);
    if ( StringW >= 0 )
    {
      v6 = -1LL;
      do
      {
        ++v6;
      }
      while ( *((_WORD *)v19 + v6) );
      v7 = (unsigned int)(v6 + 13);
      StringW = _AllocArray<unsigned short,CTCoAllocPolicy>(v19, 1, v7, (void **)&v18);
      if ( StringW >= 0 )
      {
        LODWORD(v14) = (_DWORD)v21;
        StringW = StringCchPrintfW(v18, (unsigned int)v7, L"%s,%d", v19);
        if ( StringW >= 0 )
        {
          StringW = LoadStringW(g_hinst, 0x1504u, Buffer, 80);
          if ( StringW >= 0 )
          {
            StringW = _AllocArray<unsigned short,CTCoAllocPolicy>(v8, 1, 0x104uLL, &pv);
            if ( StringW >= 0 )
            {
              StringW = StringCchPrintfW((unsigned __int16 *)pv, 260LL, Buffer, v23);
              if ( StringW >= 0 )
              {
                StringW = Create_SimpleTaskItem(v23, v18, (const unsigned __int16 *)pv, (char ***)&v16);
                if ( StringW >= 0 )
                {
                  v9 = v16;
                  *((_QWORD *)v16 + 4) = _OnOpenWith;
                  *(_OWORD *)v9 = UICID_Open;
                  if ( (int)GetModernAppBackgroundColorFromHandler((struct IAssocHandler *)a1, (unsigned int *)&v16) < 0 )
                  {
                    SimpleUICommand = Create_SimpleUICommand(a1, v9, v10, v11, v14, (void **)a2);
                  }
                  else
                  {
                    SimpleUICommand = Create_SimpleUICommandWithBackgroundColor(
                                        a1,
                                        v9,
                                        v10,
                                        v11,
                                        (unsigned int)v16,
                                        (const struct _GUID *)v15,
                                        (void **)a2);
                  }
                  StringW = SimpleUICommand;
                  CSimpleTaskItem::Release(v9);
                }
              }
              CoTaskMemFree(pv);
            }
          }
        }
        CoTaskMemFree(v18);
      }
      CoTaskMemFree(v19);
    }
    CoTaskMemFree(v20);
  }
  return (unsigned int)StringW;
}
