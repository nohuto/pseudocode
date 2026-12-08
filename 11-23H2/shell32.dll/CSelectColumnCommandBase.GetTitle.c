/*
 * XREFs of ?GetTitle@CSelectColumnCommandBase@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     IsEqualGUID
 *     memset_0
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CSelectColumnCommandBase::GetTitle(
        CSelectColumnCommandBase *this,
        struct IShellItemArray *a2,
        unsigned __int16 **a3)
{
  CSelectColumnCommandBase *v4; // r10
  char *v5; // rdi
  unsigned __int128 v6; // rax
  int v7; // ebx
  unsigned __int64 v8; // r8
  void *v9; // rcx
  unsigned __int64 v10; // rsi
  unsigned __int64 v11; // rdi
  __int64 v12; // rcx
  __int64 v13; // r9
  char *v14; // r10
  _WORD *v15; // rax
  __int64 v16; // rax
  __int64 v18; // r8
  void *v19; // [rsp+20h] [rbp-E0h]
  __int64 v20; // [rsp+30h] [rbp-D0h] BYREF
  void *ppvOut; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v22; // [rsp+40h] [rbp-C0h] BYREF
  _WORD v23[264]; // [rsp+50h] [rbp-B0h] BYREF

  v4 = this;
  v22 = 0LL;
  v5 = (char *)this + 64;
  if ( *((_DWORD *)this + 20) || !IsEqualGUID((_QWORD *)this + 8, &PKEY_Null) )
  {
    ppvOut = 0LL;
    v7 = IUnknown_QueryService(
           *((IUnknown **)v4 - 1),
           &IID_IFolderView,
           &GUID_00000000_0000_0000_c000_000000000046,
           &ppvOut);
    v9 = ppvOut;
    if ( v7 >= 0 )
    {
      v7 = -2147467262;
      v22 = 0LL;
      if ( ppvOut )
      {
        v7 = (**(__int64 (__fastcall ***)(void *, GUID *, __int64 *))ppvOut)(
               ppvOut,
               &GUID_a6087428_3be3_4d73_b308_7c04a540bf1a,
               &v20);
        if ( v7 >= 0 )
        {
          v7 = (*(__int64 (__fastcall **)(__int64, SID *, GUID *, __int64 *))(*(_QWORD *)v20 + 24LL))(
                 v20,
                 &SID_ViewSettings,
                 &GUID_782e7a6e_99a8_46e8_bb94_896ede4f22e2,
                 &v22);
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v20 + 16LL))(v20);
        }
        v9 = ppvOut;
      }
    }
    if ( v9 )
    {
      (*(void (__fastcall **)(void *))(*(_QWORD *)v9 + 16LL))(v9);
    }
    if ( v7 >= 0 )
    {
      v7 = (*(__int64 (__fastcall **)(__int64, char *, _WORD *, __int64))(*(_QWORD *)v22 + 136LL))(v22, v5, v23, 260LL);
      if ( v7 >= 0 )
      {
        v10 = -1LL;
        do
        {
          ++v10;
        }
        while ( v23[v10] );
        *a3 = 0LL;
        v11 = v10 + 1;
        if ( v10 + 1 >= v10 && (*a3 = 0LL, v6 = v11 * (unsigned __int128)2uLL, is_mul_ok(v11, 2uLL)) )
        {
          *(_QWORD *)&v6 = CoTaskMemAlloc(2 * v11);
          v12 = v6;
          *a3 = (unsigned __int16 *)v6;
          if ( (_QWORD)v6 )
          {
            v7 = 0;
            *((_QWORD *)&v6 + 1) = 0x7FFFFFFFLL;
            if ( v11 > 0x7FFFFFFF )
            {
              *(_WORD *)v6 = 0;
            }
            else if ( v10 >= 0x7FFFFFFF )
            {
              if ( v10 != -1LL )
              {
                *(_WORD *)v6 = 0;
                v7 = 0;
              }
            }
            else
            {
              *((_QWORD *)&v6 + 1) = v6;
              v13 = 0LL;
              v14 = (char *)v23 - v6;
              while ( v11 != 1 )
              {
                LOWORD(v6) = *(_WORD *)&v14[*((_QWORD *)&v6 + 1)];
                if ( !(_WORD)v6 )
                {
                  break;
                }
                **((_WORD **)&v6 + 1) = v6;
                *((_QWORD *)&v6 + 1) += 2LL;
                --v11;
                ++v13;
              }
              v15 = (_WORD *)(*((_QWORD *)&v6 + 1) - 2LL);
              if ( v11 )
              {
                v15 = (_WORD *)*((_QWORD *)&v6 + 1);
              }
              *v15 = 0;
              v16 = v13 - 1;
              if ( v11 )
              {
                v16 = v13;
              }
              v8 = v10 + 1 - v16;
              if ( v11 )
              {
                if ( v8 > 1 )
                {
                  v8 *= 2LL;
                  if ( v8 > 2 )
                  {
                    memset_0((void *)(v12 + 2 * v16 + 2), 0, v8 - 2);
                  }
                }
              }
            }
          }
          else
          {
            v7 = -2147024882;
          }
        }
        else
        {
          v7 = -2147024362;
        }
      }
    }
  }
  else
  {
    v7 = TResourceStringAllocCopyEx<unsigned short *>(
           (HMODULE)&_ImageBase,
           0x10A0u,
           v18,
           (__int64 (__fastcall *)(_QWORD, size_t, char **))&ResourceStringAllocCopyExCoAlloc,
           v19,
           (char *)a3);
  }
  if ( v22 )
  {
    (*(void (__fastcall **)(__int64, _QWORD, unsigned __int64))(*(_QWORD *)v22 + 16LL))(v22, *((_QWORD *)&v6 + 1), v8);
  }
  return (unsigned int)v7;
}
