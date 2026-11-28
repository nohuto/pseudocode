/*
 * XREFs of ?SetRoundCorner@CDCompAbstractThumbnail@@MEAAJMM@Z @ 0x18020F8D0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$com_ptr_t@UICoreWindowSite@Core@UI@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x180017C3C (--1-$com_ptr_t@UICoreWindowSite@Core@UI@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059440 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CDCompAbstractThumbnail::SetRoundCorner(CDCompAbstractThumbnail *this, float a2, float a3)
{
  __int64 *v4; // rcx
  __int64 v5; // rax
  int v6; // eax
  unsigned int v7; // ebx
  __int64 v8; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+8h]
  __int64 v11; // [rsp+70h] [rbp+10h] BYREF

  v11 = 0LL;
  v4 = (__int64 *)*((_QWORD *)this + 56);
  v5 = *v4;
  v11 = 0LL;
  v6 = (*(__int64 (__fastcall **)(__int64 *, __int64 *))(v5 + 176))(v4, &v11);
  v7 = v6;
  if ( v6 >= 0 )
  {
    v6 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v11 + 32LL))(v11);
    v7 = v6;
    if ( v6 >= 0 )
    {
      v6 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v11 + 64LL))(v11);
      v7 = v6;
      if ( v6 >= 0 )
      {
        v6 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v11 + 48LL))(v11);
        v7 = v6;
        if ( v6 >= 0 )
        {
          v6 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v11 + 80LL))(v11);
          v7 = v6;
          if ( v6 >= 0 )
          {
            v6 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v11 + 96LL))(v11);
            v7 = v6;
            if ( v6 >= 0 )
            {
              v6 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v11 + 112LL))(v11);
              v7 = v6;
              if ( v6 >= 0 )
              {
                v6 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v11 + 128LL))(v11);
                v7 = v6;
                if ( v6 >= 0 )
                {
                  v6 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v11 + 144LL))(v11);
                  v7 = v6;
                  if ( v6 >= 0 )
                  {
                    v6 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v11 + 160LL))(v11);
                    v7 = v6;
                    if ( v6 >= 0 )
                    {
                      v6 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v11 + 176LL))(v11);
                      v7 = v6;
                      if ( v6 >= 0 )
                      {
                        v6 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v11 + 192LL))(v11);
                        v7 = v6;
                        if ( v6 >= 0 )
                        {
                          v6 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v11 + 208LL))(v11);
                          v7 = v6;
                          if ( v6 >= 0 )
                          {
                            v6 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this - 1) + 104LL))(
                                   *((_QWORD *)this - 1),
                                   v11);
                            v7 = v6;
                            if ( v6 >= 0 )
                            {
                              v7 = 0;
                              goto LABEL_31;
                            }
                            v8 = 1219LL;
                          }
                          else
                          {
                            v8 = 1217LL;
                          }
                        }
                        else
                        {
                          v8 = 1216LL;
                        }
                      }
                      else
                      {
                        v8 = 1215LL;
                      }
                    }
                    else
                    {
                      v8 = 1214LL;
                    }
                  }
                  else
                  {
                    v8 = 1213LL;
                  }
                }
                else
                {
                  v8 = 1212LL;
                }
              }
              else
              {
                v8 = 1211LL;
              }
            }
            else
            {
              v8 = 1210LL;
            }
          }
          else
          {
            v8 = 1209LL;
          }
        }
        else
        {
          v8 = 1208LL;
        }
      }
      else
      {
        v8 = 1207LL;
      }
    }
    else
    {
      v8 = 1206LL;
    }
  }
  else
  {
    v8 = 1196LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v8,
    (int)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp",
    (const char *)(unsigned int)v6);
LABEL_31:
  wil::com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>::~com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>(&v11);
  return v7;
}
