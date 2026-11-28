/*
 * XREFs of ?_NextNonCachedCpl@CControlPanelEnum@@AEAA_NPEAPEAU_ITEMID_CHILD@@@Z @ 0x1804B28C8
 * Callers:
 *     ?Next@CControlPanelEnum@@UEAAJKPEAPEAU_ITEMID_CHILD@@PEAK@Z @ 0x1804B03A0 (-Next@CControlPanelEnum@@UEAAJKPEAPEAU_ITEMID_CHILD@@PEAK@Z.c)
 * Callees:
 *     DPA_InsertPtr @ 0x180088D54 (DPA_InsertPtr.c)
 *     DSA_GetItemPtr @ 0x180097AB0 (DSA_GetItemPtr.c)
 *     DSA_InsertItem @ 0x18009E160 (DSA_InsertItem.c)
 *     DPA_GetPtr @ 0x1800D2B8C (DPA_GetPtr.c)
 *     ?IDControlCreate@@YAJPEBGH00_NPEAPEAU_ITEMID_CHILD@@@Z @ 0x1804B004C (-IDControlCreate@@YAJPEBGH00_NPEAPEAU_ITEMID_CHILD@@@Z.c)
 *     ?_CanEnumerateApplet@CControlPanelEnum@@AEAA_NPEBUCPLMODULE@@PEBUCPLITEM@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x1804B092C (-_CanEnumerateApplet@CControlPanelEnum@@AEAA_NPEBUCPLMODULE@@PEBUCPLITEM@@PEAPEAU_ITEMID_CHILD@@.c)
 *     ?CPLD_AddControlToReg@@YAHPEAUControlData@@PEBUMINST@@PEBGHPEAPEAUCPLMODULE@@@Z @ 0x18053D054 (-CPLD_AddControlToReg@@YAHPEAUControlData@@PEBUMINST@@PEBGHPEAPEAUCPLMODULE@@@Z.c)
 *     ?CPLD_FlushRegModules@@YAXPEAUControlData@@@Z @ 0x18053D334 (-CPLD_FlushRegModules@@YAXPEAUControlData@@@Z.c)
 *     ?CPL_AddModuleReference@@YAXPEAUCPLMODULE@@@Z @ 0x18053DB58 (-CPL_AddModuleReference@@YAXPEAUCPLMODULE@@@Z.c)
 *     ?CPL_LoadCPLModule@@YAPEAUCPLMODULE@@PEBGH@Z @ 0x18053DC34 (-CPL_LoadCPLModule@@YAPEAUCPLMODULE@@PEBGH@Z.c)
 *     ?CPL_ReleaseModuleReference@@YAXPEAUCPLMODULE@@@Z @ 0x18053DF4C (-CPL_ReleaseModuleReference@@YAXPEAUCPLMODULE@@@Z.c)
 */

char __fastcall CControlPanelEnum::_NextNonCachedCpl(CControlPanelEnum *this, struct _ITEMID_CHILD **a2)
{
  struct CPLMODULE *v2; // rdi
  const unsigned __int16 **ItemPtr; // r14
  char v6; // bp
  struct _DPA *v7; // rcx
  unsigned int v8; // eax
  struct CPLMODULE *Ptr; // rax
  int v10; // eax
  int *v11; // rcx
  int i; // edx
  int v13; // eax
  struct _DSA *v14; // rcx
  unsigned int v15; // edx
  _DWORD *v16; // rax
  int v17; // ecx
  const unsigned __int16 **v18; // rax
  struct CPLMODULE *CPLModule; // rsi
  int v20; // r15d
  _DWORD *v21; // rcx
  struct _DSA *v22; // rcx
  const unsigned __int16 **v23; // rax
  struct CPLMODULE *v25; // [rsp+60h] [rbp+8h] BYREF

  *a2 = 0LL;
  v2 = 0LL;
  ItemPtr = 0LL;
  v25 = 0LL;
  v6 = 1;
  if ( *((_BYTE *)this + 40) )
  {
    while ( 1 )
    {
      v7 = (struct _DPA *)*((_QWORD *)this + 21);
      if ( v7 )
        v8 = *(_DWORD *)v7;
      else
        v8 = 0;
      if ( *((_DWORD *)this + 6) >= v8 )
        return 0;
      Ptr = (struct CPLMODULE *)DPA_GetPtr(v7, *((unsigned int *)this + 6));
      v2 = Ptr;
      if ( !Ptr )
        goto LABEL_10;
      CPL_AddModuleReference(Ptr);
      ItemPtr = (const unsigned __int16 **)DSA_GetItemPtr(*((HDSA *)v2 + 70), *((_DWORD *)this + 8));
      v10 = *((_DWORD *)this + 8) + 1;
      *((_DWORD *)this + 8) = v10;
      v11 = (int *)*((_QWORD *)v2 + 70);
      if ( !v11 )
        goto LABEL_10;
      if ( v10 >= *v11 )
        break;
LABEL_11:
      if ( CControlPanelEnum::_CanEnumerateApplet(this, (const WCHAR *)v2, ItemPtr, a2) )
        goto LABEL_42;
    }
    *((_DWORD *)this + 8) = 0;
LABEL_10:
    ++*((_DWORD *)this + 6);
    goto LABEL_11;
  }
LABEL_13:
  if ( v2 )
  {
    CPL_ReleaseModuleReference(v2);
    v2 = 0LL;
    v25 = 0LL;
  }
  for ( i = 0; ; *((_DWORD *)this + 6) = i + 1 )
  {
    v13 = *((_DWORD *)this + 7);
    if ( *((_DWORD *)this + 8) < v13 && v13 >= 0 )
    {
      v23 = (const unsigned __int16 **)DSA_GetItemPtr(*((HDSA *)this + 11), i);
      if ( v23 )
      {
        CPLD_AddControlToReg(
          (CControlPanelEnum *)((char *)this + 80),
          (CControlPanelEnum *)((char *)this + 56),
          v23[1],
          *((_DWORD *)this + 8),
          &v25);
        v2 = v25;
      }
      if ( v2 )
        ItemPtr = (const unsigned __int16 **)DSA_GetItemPtr(*((HDSA *)v2 + 70), *((_DWORD *)this + 8));
      ++*((_DWORD *)this + 8);
      if ( CControlPanelEnum::_CanEnumerateApplet(this, (const WCHAR *)v2, ItemPtr, a2) )
      {
LABEL_42:
        if ( v2 )
        {
          if ( ItemPtr && !*a2 )
            IDControlCreate((const unsigned __int16 *)v2 + 16, -*((_DWORD *)ItemPtr + 12), *ItemPtr, ItemPtr[1], 0, a2);
          CPL_ReleaseModuleReference(v2);
        }
        return v6;
      }
      goto LABEL_13;
    }
    v14 = (struct _DSA *)*((_QWORD *)this + 11);
    v15 = *((_DWORD *)this + 6);
    if ( v15 >= *(_DWORD *)v14 )
      break;
    v16 = DSA_GetItemPtr(v14, v15);
    if ( v16 )
    {
      v17 = v16[4];
      if ( (v17 & 2) == 0 || (v17 & 8) != 0 )
      {
        v16[4] = v17 | 4;
        v18 = (const unsigned __int16 **)DSA_GetItemPtr(*((HDSA *)this + 11), *((_DWORD *)this + 6));
        if ( v18 && (CPLModule = CPL_LoadCPLModule(*v18, 0)) != 0LL )
        {
          v20 = **((_DWORD **)this + 10);
          while ( 1 )
          {
            --v20;
            v22 = (struct _DSA *)*((_QWORD *)this + 10);
            if ( v20 < 0 )
              break;
            v21 = DSA_GetItemPtr(v22, v20);
            if ( v21 && *(_QWORD *)v21 == *((_QWORD *)CPLModule + 1) && v21[2] == *((_DWORD *)CPLModule + 4) )
              goto LABEL_30;
          }
          if ( DSA_InsertItem(v22, 0x7FFFFFFF, (char *)CPLModule + 8) < 0 )
          {
LABEL_30:
            CPL_ReleaseModuleReference(CPLModule);
            goto LABEL_31;
          }
          *(_OWORD *)((char *)this + 56) = *(_OWORD *)((char *)CPLModule + 8);
          *((_QWORD *)this + 9) = *((_QWORD *)CPLModule + 3);
          *((_DWORD *)this + 7) = **((_DWORD **)CPLModule + 70);
          if ( DPA_InsertPtr(*((HDPA *)this + 21), 0x7FFFFFFF, CPLModule) != -1 )
            CPL_AddModuleReference(CPLModule);
          CPL_ReleaseModuleReference(CPLModule);
        }
        else
        {
LABEL_31:
          *((_DWORD *)this + 7) = 0;
        }
        *((_DWORD *)this + 8) = 0;
      }
    }
    i = *((_DWORD *)this + 6);
  }
  CPLD_FlushRegModules((CControlPanelEnum *)((char *)this + 80));
  return 0;
}
