/*
 * XREFs of ?Advise@CConnectionPoint@@UEAAJPEAUIUnknown@@PEAK@Z
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 *     memset_0
 */

__int64 __fastcall CConnectionPoint::Advise(CConnectionPoint *this, struct IUnknown *a2, unsigned int *a3)
{
  _QWORD *v6; // r15
  int v7; // edi
  __int64 v8; // rax
  unsigned int v9; // eax
  unsigned int v10; // esi
  __int64 v11; // rcx
  __int64 v12; // r14
  __int64 v13; // rcx
  void *v15; // rcx
  unsigned int v16; // eax
  char *v17; // rax
  char *v18; // rcx
  _QWORD **v19; // [rsp+70h] [rbp+18h] BYREF
  __int64 v20; // [rsp+78h] [rbp+20h] BYREF

  if ( a3 )
  {
    *a3 = 0;
    v6 = (_QWORD *)((char *)this + 32);
    v7 = ((__int64 (__fastcall *)(struct IUnknown *, char *, _QWORD ***))a2->lpVtbl->QueryInterface)(
           a2,
           (char *)this + 32,
           &v19);
    if ( v7 < 0 )
    {
      v8 = *v6 - *(_QWORD *)&IID_IPropertyNotifySink.Data1;
      if ( *v6 == *(_QWORD *)&IID_IPropertyNotifySink.Data1 )
      {
        v8 = v6[1] - *(_QWORD *)IID_IPropertyNotifySink.Data4;
      }
      if ( !v8 )
      {
        return (unsigned int)-2147220990;
      }
      v7 = ((__int64 (__fastcall *)(struct IUnknown *, GUID *, _QWORD ***))a2->lpVtbl->QueryInterface)(
             a2,
             &IID_IDispatch,
             &v19);
      if ( v7 < 0 )
      {
        return (unsigned int)-2147220990;
      }
    }
    v9 = *((_DWORD *)this + 5);
    if ( *((_DWORD *)this + 4) < v9 )
    {
      goto LABEL_8;
    }
    v15 = (void *)*((_QWORD *)this + 1);
    v16 = 16 * (v9 + 8);
    if ( v16 )
    {
      if ( v15 )
      {
        v17 = (char *)LocalReAlloc(v15, v16, 0x42u);
      }
      else
      {
        v17 = (char *)LocalAlloc(0x40u, v16);
      }
      if ( v17 )
      {
        v18 = &v17[16 * *((unsigned int *)this + 5)];
        *((_QWORD *)this + 1) = v17;
        memset_0(v18, 0, 0x80uLL);
        *((_DWORD *)this + 5) += 8;
LABEL_8:
        v10 = 0;
        if ( *((_DWORD *)this + 5) )
        {
          v11 = *((_QWORD *)this + 1);
          while ( 1 )
          {
            v12 = 2LL * v10++;
            if ( !*(_QWORD *)(v11 + 8 * v12) )
            {
              break;
            }
            if ( v10 >= *((_DWORD *)this + 5) )
            {
              goto LABEL_15;
            }
          }
          *(_QWORD *)(v11 + 8 * v12) = v19;
          v13 = *(_QWORD *)(*((_QWORD *)this + 1) + 8 * v12);
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 8LL))(v13);
          *(_QWORD *)(*((_QWORD *)this + 1) + 8 * v12 + 8) = **v19;
          ++*((_DWORD *)this + 4);
          *a3 = v10;
          if ( (***((int (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 3))(
                 *((_QWORD *)this + 3),
                 &GUID_aaac9640_1252_11d0_89a9_00a0c9054129,
                 &v20) >= 0 )
          {
            (*(void (__fastcall **)(__int64, _QWORD *, _QWORD, _QWORD))(*(_QWORD *)v20 + 24LL))(
              v20,
              v6,
              *((unsigned int *)this + 4),
              *a3);
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v20 + 16LL))(v20);
          }
        }
        goto LABEL_15;
      }
    }
    else
    {
      LocalFree(v15);
    }
    v7 = -2147024882;
LABEL_15:
    ((void (__fastcall *)(_QWORD **))(*v19)[2])(v19);
    return (unsigned int)v7;
  }
  return 2147500035LL;
}
