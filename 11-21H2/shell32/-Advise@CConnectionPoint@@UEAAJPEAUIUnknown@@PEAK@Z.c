/*
 * XREFs of ?Advise@CConnectionPoint@@UEAAJPEAUIUnknown@@PEAK@Z @ 0x1800BD560
 * Callers:
 *     <none>
 * Callees:
 *     memset_0 @ 0x18010AAA4 (memset_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CConnectionPoint::Advise(CConnectionPoint *this, struct IUnknown *a2, unsigned int *a3)
{
  _QWORD *v6; // r14
  int v7; // edi
  __int64 v8; // rax
  unsigned int v9; // eax
  unsigned int v10; // esi
  __int64 v11; // rcx
  __int64 v12; // r12
  __int64 v13; // r12
  __int64 v14; // rcx
  void *v16; // rcx
  unsigned int v17; // eax
  char *v18; // rax
  char *v19; // rcx
  _QWORD **v20; // [rsp+70h] [rbp+18h] BYREF
  __int64 v21; // [rsp+78h] [rbp+20h] BYREF

  if ( a3 )
  {
    *a3 = 0;
    v6 = (_QWORD *)((char *)this + 32);
    v7 = ((__int64 (__fastcall *)(struct IUnknown *, char *, _QWORD ***))a2->lpVtbl->QueryInterface)(
           a2,
           (char *)this + 32,
           &v20);
    if ( v7 < 0 )
    {
      v8 = *v6 - *(_QWORD *)&IID_IPropertyNotifySink.Data1;
      if ( *v6 == *(_QWORD *)&IID_IPropertyNotifySink.Data1 )
        v8 = v6[1] - *(_QWORD *)IID_IPropertyNotifySink.Data4;
      if ( !v8 )
        return (unsigned int)-2147220990;
      v7 = ((__int64 (__fastcall *)(struct IUnknown *, GUID *, _QWORD ***))a2->lpVtbl->QueryInterface)(
             a2,
             &IID_IDispatch,
             &v20);
      if ( v7 < 0 )
        return (unsigned int)-2147220990;
    }
    v9 = *((_DWORD *)this + 5);
    if ( *((_DWORD *)this + 4) < v9 )
      goto LABEL_8;
    v16 = (void *)*((_QWORD *)this + 1);
    v17 = 16 * (v9 + 8);
    if ( v17 )
    {
      if ( v16 )
        v18 = (char *)LocalReAlloc(v16, v17, 0x42u);
      else
        v18 = (char *)LocalAlloc(0x40u, v17);
      if ( v18 )
      {
        v19 = &v18[16 * *((unsigned int *)this + 5)];
        *((_QWORD *)this + 1) = v18;
        memset_0(v19, 0, 0x80uLL);
        *((_DWORD *)this + 5) += 8;
LABEL_8:
        v10 = 0;
        if ( *((_DWORD *)this + 5) )
        {
          v11 = *((_QWORD *)this + 1);
          while ( 1 )
          {
            v12 = v10++;
            if ( !*(_QWORD *)(v11 + 16LL * (unsigned int)v12) )
              break;
            if ( v10 >= *((_DWORD *)this + 5) )
              goto LABEL_15;
          }
          v13 = 2 * v12;
          *(_QWORD *)(v11 + 8 * v13) = v20;
          v14 = *(_QWORD *)(*((_QWORD *)this + 1) + 8 * v13);
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 8LL))(v14);
          *(_QWORD *)(*((_QWORD *)this + 1) + 8 * v13 + 8) = **v20;
          ++*((_DWORD *)this + 4);
          *a3 = v10;
          if ( (***((int (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 3))(
                 *((_QWORD *)this + 3),
                 &GUID_aaac9640_1252_11d0_89a9_00a0c9054129,
                 &v21) >= 0 )
          {
            (*(void (__fastcall **)(__int64, _QWORD *, _QWORD, _QWORD))(*(_QWORD *)v21 + 24LL))(
              v21,
              v6,
              *((unsigned int *)this + 4),
              *a3);
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v21 + 16LL))(v21);
          }
        }
        goto LABEL_15;
      }
    }
    else
    {
      LocalFree(v16);
    }
    v7 = -2147024882;
LABEL_15:
    ((void (__fastcall *)(_QWORD **))(*v20)[2])(v20);
    return (unsigned int)v7;
  }
  return 2147500035LL;
}
