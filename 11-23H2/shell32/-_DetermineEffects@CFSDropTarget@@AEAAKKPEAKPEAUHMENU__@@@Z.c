/*
 * XREFs of ?_DetermineEffects@CFSDropTarget@@AEAAKKPEAKPEAUHMENU__@@@Z @ 0x1800261EC
 * Callers:
 *     ?DragEnter@CFSDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x180025030 (-DragEnter@CFSDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 *     ?DragOver@CFSDropTarget@@UEAAJKU_POINTL@@PEAK@Z @ 0x18055AAD0 (-DragOver@CFSDropTarget@@UEAAJKU_POINTL@@PEAK@Z.c)
 *     ?Drop@CFSDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x18055AB50 (-Drop@CFSDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CFSDropTarget::_DetermineEffects(CFSDropTarget *this, unsigned int a2, unsigned int *a3, HMENU a4)
{
  __int64 v5; // rcx
  unsigned int v6; // r10d
  unsigned int v7; // ebx
  int v8; // eax
  bool v9; // zf
  unsigned int v10; // r15d
  unsigned int v11; // r12d
  char *v12; // rsi
  __int64 v13; // rdi
  unsigned int *v15; // rcx
  unsigned int v16; // [rsp+40h] [rbp-C0h]
  int v18; // [rsp+48h] [rbp-B8h]
  __int64 v21; // [rsp+60h] [rbp-A0h] BYREF
  _QWORD v22[2]; // [rsp+68h] [rbp-98h] BYREF
  int v23; // [rsp+78h] [rbp-88h]
  unsigned int v24; // [rsp+80h] [rbp-80h] BYREF
  unsigned int v25; // [rsp+84h] [rbp-7Ch] BYREF
  int v26; // [rsp+88h] [rbp-78h] BYREF
  _BYTE v27[8]; // [rsp+90h] [rbp-70h] BYREF
  LPVOID pv[255]; // [rsp+98h] [rbp-68h]

  *a3 &= ~*((_DWORD *)this + 23);
  v5 = *((_QWORD *)this + 8);
  v6 = 0;
  v7 = 1;
  v24 = 0;
  v26 = 0;
  v22[0] = a4;
  v22[1] = 0LL;
  v23 = 0;
  if ( v5 )
  {
    if ( (*(int (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v5 + 64LL))(v5, 1LL, &v21) >= 0 )
    {
      do
      {
        v8 = (*(__int64 (__fastcall **)(__int64, __int64, _BYTE *, unsigned int *))(*(_QWORD *)v21 + 24LL))(
               v21,
               64LL,
               v27,
               &v25);
        v18 = v8;
        v9 = v8 == 0;
        if ( v8 >= 0 )
        {
          v10 = 0;
          v16 = 0;
          if ( v25 )
          {
            do
            {
              v11 = 0;
              v12 = (char *)&unk_1806E3B68;
              v13 = 32LL * v10;
              do
              {
                if ( **((_WORD **)v12 - 1) == *(_WORD *)&v27[v13]
                  && *(_DWORD *)v12 == LODWORD(pv[4 * v10 + 1])
                  && ((__int64)pv[4 * v10 + 2] & *((_DWORD *)v12 + 1)) != 0 )
                {
                  v15 = &v24;
                  if ( v24 )
                    v15 = 0LL;
                  (*((void (__fastcall **)(CFSDropTarget *, _BYTE *, _QWORD, _QWORD, int *, unsigned int *, unsigned __int64))v12
                   + 1))(
                    this,
                    &v27[v13],
                    a2,
                    *a3,
                    &v26,
                    v15,
                    (unsigned __int64)v22 & -(__int64)(a4 != 0LL));
                }
                ++v11;
                v12 += 24;
              }
              while ( v11 < 0xC );
              CoTaskMemFree(pv[4 * v10]);
              v10 = v16 + 1;
              v16 = v10;
            }
            while ( v10 < v25 );
            v8 = v18;
          }
          v9 = v8 == 0;
        }
      }
      while ( v9 );
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v21 + 16LL))(v21);
    }
    v6 = v24;
  }
  *a3 &= v26;
  if ( v6 && (v6 & *a3) == 0 )
  {
    if ( (*(_BYTE *)a3 & 1) == 0 )
    {
      v7 = 2;
      if ( (*(_BYTE *)a3 & 2) == 0 )
        return *(_BYTE *)a3 & 4;
    }
  }
  else
  {
    return v6;
  }
  return v7;
}
