/*
 * XREFs of DPA_SaveStream @ 0x1805DE3AC
 * Callers:
 *     ?OrderList_SaveToStream@@YAJPEAUIStream@@PEAU_DPA@@PEAUIShellFolder@@@Z @ 0x1805B83DC (-OrderList_SaveToStream@@YAJPEAUIStream@@PEAU_DPA@@PEAUIShellFolder@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?OrderItem_SaveToStream@@YAJPEAU_DPASTREAMINFO@@PEAUIStream@@PEAX@Z @ 0x1805B8124 (-OrderItem_SaveToStream@@YAJPEAU_DPASTREAMINFO@@PEAUIStream@@PEAX@Z.c)
 */

HRESULT __stdcall DPA_SaveStream(HDPA hdpa, PFNDPASTREAM pfn, struct IStream *pstream, void *pvInstData)
{
  HRESULT v7; // ebx
  struct IStreamVtbl *lpVtbl; // rax
  int v9; // esi
  void **v10; // r14
  int v11; // eax
  struct IStreamVtbl *v12; // r11
  struct IStreamVtbl *v13; // rax
  struct _DPASTREAMINFO v15; // [rsp+38h] [rbp-38h] BYREF
  __int64 v16; // [rsp+48h] [rbp-28h] BYREF
  _DWORD v17[2]; // [rsp+50h] [rbp-20h] BYREF
  int iPos; // [rsp+58h] [rbp-18h]
  __int64 v19; // [rsp+60h] [rbp-10h] BYREF

  v7 = -2147024809;
  if ( hdpa )
  {
    if ( pstream )
    {
      v7 = ((__int64 (__fastcall *)(struct IStream *, _QWORD, __int64, __int64 *))pstream->lpVtbl->Seek)(
             pstream,
             0LL,
             1LL,
             &v16);
      if ( v7 >= 0 )
      {
        v17[0] = 0;
        iPos = 0;
        lpVtbl = pstream->lpVtbl;
        v17[1] = 1;
        v7 = ((__int64 (__fastcall *)(struct IStream *, _DWORD *, __int64))lpVtbl->Write)(pstream, v17, 12LL);
        if ( v7 >= 0 )
        {
          v9 = *(_DWORD *)hdpa;
          v10 = (void **)*((_QWORD *)hdpa + 1);
          v15.iPos = 0;
          while ( v9 > 0 )
          {
            v15.pvItem = *v10;
            v11 = OrderItem_SaveToStream(&v15, pstream, (const struct IShellFolder2 *)pvInstData);
            v7 = v11;
            if ( v11 )
            {
              if ( v11 < 0 )
              {
                v7 = 1;
                break;
              }
            }
            else
            {
              ++v15.iPos;
            }
            --v9;
            ++v10;
          }
          v12 = pstream->lpVtbl;
          if ( v7 >= 0 )
          {
            v7 = ((__int64 (__fastcall *)(struct IStream *, _QWORD, __int64, __int64 *))v12->Seek)(
                   pstream,
                   0LL,
                   1LL,
                   &v19);
            if ( v7 >= 0 )
            {
              iPos = v15.iPos;
              v13 = pstream->lpVtbl;
              v17[0] = v19 - v16;
              ((void (__fastcall *)(struct IStream *, __int64, _QWORD, _QWORD))v13->Seek)(pstream, v16, 0LL, 0LL);
              ((void (__fastcall *)(struct IStream *, _DWORD *, __int64))pstream->lpVtbl->Write)(pstream, v17, 12LL);
              ((void (__fastcall *)(struct IStream *, __int64, _QWORD, _QWORD))pstream->lpVtbl->Seek)(
                pstream,
                v19,
                0LL,
                0LL);
            }
          }
          else
          {
            ((void (__fastcall *)(struct IStream *, __int64, _QWORD, _QWORD))v12->Seek)(pstream, v16, 0LL, 0LL);
          }
        }
      }
    }
  }
  return v7;
}
