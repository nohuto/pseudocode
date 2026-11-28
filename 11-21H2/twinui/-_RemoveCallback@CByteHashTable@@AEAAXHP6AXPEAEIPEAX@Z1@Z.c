/*
 * XREFs of ?_RemoveCallback@CByteHashTable@@AEAAXHP6AXPEAEIPEAX@Z1@Z @ 0x18030F820
 * Callers:
 *     ??1?$CPickerBasketBase@UIFileOpenPickerUI@Provider@Pickers@Storage@Windows@@U?$ITypedEventHandler@PEAVFileOpenPickerUI@Provider@Pickers@Storage@Windows@@PEAVFileRemovedEventArgs@2345@@Foundation@5@VCFileRemovedEventArgs@@@@MEAA@XZ @ 0x180302334 (--1-$CPickerBasketBase@UIFileOpenPickerUI@Provider@Pickers@Storage@Windows@@U-$ITypedEventHandle.c)
 *     ??1CAppInstanceView@@UEAA@XZ @ 0x1803024D4 (--1CAppInstanceView@@UEAA@XZ.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall CByteHashTable::_RemoveCallback(
        CByteHashTable *this,
        __int64 a2,
        void (*a3)(unsigned __int8 *, unsigned int, void *),
        void *a4)
{
  __int64 i; // rsi
  __int64 v8; // rax
  _QWORD *v9; // rdi
  void *v10; // rcx
  void *v11; // rcx

  for ( i = 0LL; (unsigned int)i < *((_DWORD *)this + 3); i = (unsigned int)(i + 1) )
  {
    v8 = *((_QWORD *)this + 2);
    v9 = *(_QWORD **)(v8 + 8 * i);
    if ( v9 )
    {
      do
      {
        if ( a3 )
          ((void (__fastcall *)(char *, _QWORD, void *))a3)(
            (char *)v9 + *((unsigned int *)this + 7),
            *((unsigned int *)this + 6),
            a4);
        v10 = v9;
        v9 = (_QWORD *)*v9;
        LocalFree(v10);
      }
      while ( v9 );
      v8 = *((_QWORD *)this + 2);
    }
    *(_QWORD *)(v8 + 8 * i) = 0LL;
  }
  v11 = (void *)*((_QWORD *)this + 2);
  *((_DWORD *)this + 2) = 0;
  *((_DWORD *)this + 3) = 0;
  LocalFree(v11);
  *((_QWORD *)this + 2) = 0LL;
}
