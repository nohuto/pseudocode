/*
 * XREFs of ?DumpContents@CItemStore@@UEAAJHPEAUIDebugOutput@@PEA_K@Z @ 0x18040B920
 * Callers:
 *     <none>
 * Callees:
 *     ?ILGetSizeAndDepth@@YAIPEFBU_ITEMIDLIST_RELATIVE@@PEAK@Z @ 0x18008E16C (-ILGetSizeAndDepth@@YAIPEFBU_ITEMIDLIST_RELATIVE@@PEAK@Z.c)
 *     DSA_GetItemPtr @ 0x18009D820 (DSA_GetItemPtr.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ??1CDumpObject@@QEAA@XZ @ 0x180220648 (--1CDumpObject@@QEAA@XZ.c)
 *     ?IDebugOutput_WriteLine@@YAJPEAUIDebugOutput@@PEBGZZ @ 0x180229B5C (-IDebugOutput_WriteLine@@YAJPEAUIDebugOutput@@PEBGZZ.c)
 *     ?IUnknown_DumpContents@@YAJPEAUIUnknown@@HPEAUIDebugOutput@@PEA_K@Z @ 0x180229E6C (-IUnknown_DumpContents@@YAJPEAUIUnknown@@HPEAUIDebugOutput@@PEA_K@Z.c)
 *     ?Init@CDumpObject@@QEAAXPEAUIDebugOutput@@PEBGH@Z @ 0x18022A128 (-Init@CDumpObject@@QEAAXPEAUIDebugOutput@@PEBGH@Z.c)
 *     DSA_GetSize @ 0x1805DDDDC (DSA_GetSize.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CItemStore::DumpContents(CItemStore *this, char a2, struct IDebugOutput *a3, unsigned __int64 *a4)
{
  ULONGLONG Size; // rbx
  unsigned __int64 v7; // rdi
  __int64 v8; // r15
  unsigned __int64 v9; // rbx
  unsigned __int64 v10; // r12
  unsigned int v11; // r14d
  int *v12; // rax
  int v13; // ebp
  struct IUnknown **ItemPtr; // rax
  struct IUnknown **v15; // r12
  const struct _ITEMIDLIST_RELATIVE *v16; // rax
  unsigned int v17; // edx
  unsigned __int64 v18; // rbx
  unsigned __int64 v19; // rax
  unsigned __int64 v20; // rax
  unsigned __int64 v21; // rcx
  unsigned __int64 v22; // rcx
  unsigned __int64 v23; // rbp
  unsigned __int64 v24; // r8
  unsigned __int64 v25; // rbx
  unsigned __int64 v26; // rbp
  unsigned __int64 v27; // rax
  __int64 v29; // [rsp+20h] [rbp-78h]
  unsigned __int64 v30; // [rsp+28h] [rbp-70h]
  __int64 v31; // [rsp+30h] [rbp-68h]
  unsigned __int64 v32; // [rsp+38h] [rbp-60h]
  unsigned __int64 v33; // [rsp+40h] [rbp-58h]
  unsigned __int64 v34; // [rsp+48h] [rbp-50h]
  unsigned __int64 v35; // [rsp+50h] [rbp-48h] BYREF
  struct IDebugOutput *v36[8]; // [rsp+58h] [rbp-40h] BYREF
  unsigned __int64 v37; // [rsp+A0h] [rbp+8h]

  CDumpObject::Init(v36, a3, (size_t *)L"Item Store (CItemStore)", a2);
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 4) + 24LL))(*((_QWORD *)this + 4));
  Size = DSA_GetSize(*((HDSA *)this + 5));
  v31 = (unsigned int)ILGetSizeAndDepth(*((const struct _ITEMIDLIST_RELATIVE **)this + 3), 0LL) + Size + 80;
  v7 = 0LL;
  v8 = 0LL;
  v33 = 0LL;
  v9 = 0LL;
  v37 = 0LL;
  v30 = 0LL;
  v34 = 0LL;
  v10 = 0LL;
  v29 = 0LL;
  v11 = 0;
  v12 = (int *)*((_QWORD *)this + 5);
  if ( v12 )
  {
    v13 = *v12;
    if ( *v12 )
    {
      v32 = -1LL;
      v30 = -1LL;
      if ( v13 <= 0 )
      {
        v8 = -1LL;
        v9 = 0LL;
      }
      else
      {
        do
        {
          ItemPtr = (struct IUnknown **)DSA_GetItemPtr(*((HDSA *)this + 5), v8);
          v15 = ItemPtr;
          if ( ItemPtr && ((_BYTE)ItemPtr[2] & 1) != 0 )
          {
            ++v11;
            v16 = (const struct _ITEMIDLIST_RELATIVE *)((__int64 (__fastcall *)(struct IUnknown *))(*ItemPtr)->lpVtbl[1].QueryInterface)(*ItemPtr);
            v18 = (unsigned int)ILGetSizeAndDepth(v16, 0LL);
            v19 = v18;
            if ( v32 < (unsigned int)v18 )
              v19 = v32;
            v32 = v19;
            v20 = (unsigned int)v18;
            if ( v33 > v18 )
              v20 = v33;
            v33 = v20;
            v37 += v18;
            IUnknown_DumpContents(v15[3], v17, a3, &v35);
            v21 = v30;
            if ( v30 >= v35 )
              v21 = v35;
            v30 = v21;
            v22 = v34;
            if ( v34 <= v35 )
              v22 = v35;
            v34 = v22;
            v10 = v35 + v29;
            v29 += v35;
            v31 += v18 + v35;
          }
          else
          {
            v10 = v29;
          }
          LODWORD(v8) = v8 + 1;
        }
        while ( (int)v8 < v13 );
        v8 = v32;
        v9 = v37;
      }
    }
  }
  else
  {
    v13 = 0;
  }
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 4) + 32LL))(*((_QWORD *)this + 4));
  if ( (a2 & 1) != 0 )
  {
    IDebugOutput_WriteLine(a3, (size_t *)L"Item Count: %d", v11);
    IDebugOutput_WriteLine(a3, (size_t *)L"Slot Count: %d", (unsigned int)v13);
    IDebugOutput_WriteLine(a3, (size_t *)&pszStart);
    v23 = v9 + v10;
    if ( v11 )
      v24 = v23 / (int)v11;
    else
      v24 = 0LL;
    v25 = (int)v11 & (unsigned __int64)-(__int64)(v11 != 0);
    IDebugOutput_WriteLine(a3, (size_t *)L"Avg Item Size: %d bytes", v24);
    IDebugOutput_WriteLine(a3, (size_t *)L"Tot Item Size: %d bytes", v23);
    v26 = v31;
    IDebugOutput_WriteLine(a3, (size_t *)L"Tot Size: %d bytes", v31);
    IDebugOutput_WriteLine(a3, (size_t *)&pszStart);
    IDebugOutput_WriteLine(a3, (size_t *)L"Min ItemId Size: %d bytes", v8);
    IDebugOutput_WriteLine(a3, (size_t *)L"Max ItemId Size: %d bytes", v33);
    if ( v11 )
      v27 = v37 / v25;
    else
      v27 = 0LL;
    IDebugOutput_WriteLine(a3, (size_t *)L"Avg ItemId Size: %d bytes", v27);
    IDebugOutput_WriteLine(a3, (size_t *)L"Tot ItemId Size: %d bytes", v37);
    IDebugOutput_WriteLine(a3, (size_t *)&pszStart);
    IDebugOutput_WriteLine(a3, (size_t *)L"Min PropStore Size: %d bytes", v30);
    IDebugOutput_WriteLine(a3, (size_t *)L"Max PropStore Size: %d bytes", v34);
    if ( v11 )
      v7 = v10 / v25;
    IDebugOutput_WriteLine(a3, (size_t *)L"Avg PropStore Size: %d bytes", v7);
    IDebugOutput_WriteLine(a3, (size_t *)L"Tot PropStore Size: %d bytes", v10);
  }
  else
  {
    v26 = v31;
  }
  *a4 = v26;
  CDumpObject::~CDumpObject(v36);
  return 0LL;
}
