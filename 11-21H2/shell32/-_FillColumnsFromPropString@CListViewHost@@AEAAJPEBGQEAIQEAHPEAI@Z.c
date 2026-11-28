/*
 * XREFs of ?_FillColumnsFromPropString@CListViewHost@@AEAAJPEBGQEAIQEAHPEAI@Z @ 0x1804AF994
 * Callers:
 *     ?_GetDisplayInfo@CListViewHost@@AEAA_JPEAUtagLVDISPINFOW@@@Z @ 0x180063B70 (-_GetDisplayInfo@CListViewHost@@AEAA_JPEAUtagLVDISPINFOW@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?GetListViewFlagsFromPropertyDescription@@YAXPEAUIPropertyDescription@@HPEAH@Z @ 0x1803B1298 (-GetListViewFlagsFromPropertyDescription@@YAXPEAUIPropertyDescription@@HPEAH@Z.c)
 */

__int64 __fastcall CListViewHost::_FillColumnsFromPropString(
        CListViewHost *this,
        const unsigned __int16 *a2,
        struct IPropertyDescription *a3,
        int *const a4,
        unsigned int *a5)
{
  __int64 v7; // rbx
  unsigned int v8; // r15d
  unsigned int v9; // esi
  struct IPropertyDescription *v10; // r15
  __int64 v11; // rdx
  HRESULT v13; // [rsp+30h] [rbp-41h]
  struct IPropertyDescription *v14; // [rsp+38h] [rbp-39h] BYREF
  void *ppv; // [rsp+40h] [rbp-31h] BYREF
  _BYTE v16[24]; // [rsp+48h] [rbp-29h] BYREF
  _BYTE v17[24]; // [rsp+60h] [rbp-11h] BYREF

  v14 = a3;
  v7 = 0LL;
  v13 = PSGetPropertyDescriptionListFromString(a2, &GUID_1f9fc1d0_c39b_4b26_817f_011967d3440e, &ppv);
  v8 = v13;
  if ( v13 >= 0 )
  {
    v9 = 0;
    if ( *a5 )
    {
      v10 = v14;
      do
      {
        v11 = v9++;
        if ( (*(unsigned int (__fastcall **)(void *, __int64, GUID *, struct IPropertyDescription **))(*(_QWORD *)ppv + 32LL))(
               ppv,
               v11,
               &GUID_6f79d558_3e96_4549_a1d1_7d75d2288814,
               &v14) )
        {
          break;
        }
        if ( ((int (__fastcall *)(struct IPropertyDescription *, _BYTE *))v14->lpVtbl->GetPropertyKey)(v14, v16) >= 0 )
        {
          (*(void (__fastcall **)(_QWORD, _BYTE *, _BYTE *))(**((_QWORD **)this + 129) + 224LL))(
            *((_QWORD *)this + 129),
            v16,
            v17);
          if ( (*(int (__fastcall **)(_QWORD, _QWORD, _BYTE *, __int64))(**((_QWORD **)this + 129) + 216LL))(
                 *((_QWORD *)this + 129),
                 0LL,
                 v17,
                 (__int64)v10 + 4 * v7) >= 0 )
          {
            if ( a4 )
              GetListViewFlagsFromPropertyDescription(v14, 15728640, &a4[v7]);
            v7 = (unsigned int)(v7 + 1);
          }
        }
        ((void (__fastcall *)(struct IPropertyDescription *))v14->lpVtbl->Release)(v14);
      }
      while ( (unsigned int)v7 < *a5 );
      v8 = v13;
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  *a5 = v7;
  return v8;
}
