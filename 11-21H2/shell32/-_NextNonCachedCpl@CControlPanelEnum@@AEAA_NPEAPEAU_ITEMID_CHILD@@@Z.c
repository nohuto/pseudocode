/*
 * XREFs of ?_NextNonCachedCpl@CControlPanelEnum@@AEAA_NPEAPEAU_ITEMID_CHILD@@@Z @ 0x180103284
 * Callers:
 *     ?Next@CControlPanelEnum@@UEAAJKPEAPEAU_ITEMID_CHILD@@PEAK@Z @ 0x180102A60 (-Next@CControlPanelEnum@@UEAAJKPEAPEAU_ITEMID_CHILD@@PEAK@Z.c)
 * Callees:
 *     DPA_GetPtr @ 0x180081FBC (DPA_GetPtr.c)
 *     DPA_InsertPtr @ 0x18009BCB0 (DPA_InsertPtr.c)
 *     DSA_GetItemPtr @ 0x18009D820 (DSA_GetItemPtr.c)
 *     DSA_InsertItem @ 0x1800A06A0 (DSA_InsertItem.c)
 *     ?CPL_LoadCPLModule@@YAPEAUCPLMODULE@@PEBGH@Z @ 0x180103368 (-CPL_LoadCPLModule@@YAPEAUCPLMODULE@@PEBGH@Z.c)
 *     ?CPL_ReleaseModuleReference@@YAXPEAUCPLMODULE@@@Z @ 0x180103648 (-CPL_ReleaseModuleReference@@YAXPEAUCPLMODULE@@@Z.c)
 *     ?CPLD_FlushRegModules@@YAXPEAUControlData@@@Z @ 0x1801041BC (-CPLD_FlushRegModules@@YAXPEAUControlData@@@Z.c)
 *     ?IDControlCreate@@YAJPEBGH00_NPEAPEAU_ITEMID_CHILD@@@Z @ 0x18042A900 (-IDControlCreate@@YAJPEBGH00_NPEAPEAU_ITEMID_CHILD@@@Z.c)
 *     ?_CanEnumerateApplet@CControlPanelEnum@@AEAA_NPEBUCPLMODULE@@PEBUCPLITEM@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x18042B130 (-_CanEnumerateApplet@CControlPanelEnum@@AEAA_NPEBUCPLMODULE@@PEBUCPLITEM@@PEAPEAU_ITEMID_CHILD@@.c)
 *     ?CPLD_AddControlToReg@@YAHPEAUControlData@@PEBUMINST@@PEBGHPEAPEAUCPLMODULE@@@Z @ 0x1804BC990 (-CPLD_AddControlToReg@@YAHPEAUControlData@@PEBUMINST@@PEBGHPEAPEAUCPLMODULE@@@Z.c)
 *     ?CPL_AddModuleReference@@YAXPEAUCPLMODULE@@@Z @ 0x1804BCB9C (-CPL_AddModuleReference@@YAXPEAUCPLMODULE@@@Z.c)
 */

char __fastcall CControlPanelEnum::_NextNonCachedCpl(CControlPanelEnum *this, struct _ITEMID_CHILD **a2)
{
  struct CPLMODULE *v2; // rdi
  PVOID ItemPtr; // r14
  char v6; // bp
  int i; // edx
  int v8; // eax
  struct _DSA *v9; // rcx
  unsigned int v10; // edx
  _DWORD *v11; // rax
  int v12; // ecx
  const unsigned __int16 **v13; // rax
  struct CPLMODULE *CPLModule; // rsi
  struct _DPA *v16; // rcx
  unsigned int v17; // eax
  struct CPLMODULE *Ptr; // rax
  int v19; // eax
  int *v20; // rcx
  const unsigned __int16 **v21; // rax
  struct _DSA *v22; // rcx
  int v23; // r15d
  _DWORD *v24; // rcx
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
      v16 = (struct _DPA *)*((_QWORD *)this + 21);
      if ( v16 )
        v17 = *(_DWORD *)v16;
      else
        v17 = 0;
      if ( *((_DWORD *)this + 6) >= v17 )
        return 0;
      Ptr = (struct CPLMODULE *)DPA_GetPtr(v16, *((unsigned int *)this + 6));
      v2 = Ptr;
      if ( !Ptr )
        goto LABEL_27;
      CPL_AddModuleReference(Ptr);
      ItemPtr = DSA_GetItemPtr(*((HDSA *)v2 + 70), *((_DWORD *)this + 8));
      v19 = *((_DWORD *)this + 8) + 1;
      *((_DWORD *)this + 8) = v19;
      v20 = (int *)*((_QWORD *)v2 + 70);
      if ( !v20 )
        goto LABEL_27;
      if ( v19 >= *v20 )
        break;
LABEL_28:
      if ( CControlPanelEnum::_CanEnumerateApplet(this, v2, (const struct CPLITEM *)ItemPtr, a2) )
        goto LABEL_36;
    }
    *((_DWORD *)this + 8) = 0;
LABEL_27:
    ++*((_DWORD *)this + 6);
    goto LABEL_28;
  }
  do
  {
    if ( v2 )
    {
      CPL_ReleaseModuleReference(v2);
      v2 = 0LL;
      v25 = 0LL;
    }
    for ( i = 0; ; *((_DWORD *)this + 6) = i + 1 )
    {
      v8 = *((_DWORD *)this + 7);
      if ( *((_DWORD *)this + 8) < v8 && v8 >= 0 )
        break;
      v9 = (struct _DSA *)*((_QWORD *)this + 11);
      v10 = *((_DWORD *)this + 6);
      if ( v10 >= *(_DWORD *)v9 )
      {
        CPLD_FlushRegModules((CControlPanelEnum *)((char *)this + 80));
        return 0;
      }
      v11 = DSA_GetItemPtr(v9, v10);
      if ( v11 )
      {
        v12 = v11[4];
        if ( (v12 & 2) == 0 || (v12 & 8) != 0 )
        {
          v11[4] = v12 | 4;
          v13 = (const unsigned __int16 **)DSA_GetItemPtr(*((HDSA *)this + 11), *((_DWORD *)this + 6));
          if ( !v13 || (CPLModule = CPL_LoadCPLModule(*v13, 0)) == 0LL )
          {
LABEL_11:
            *((_DWORD *)this + 7) = 0;
LABEL_12:
            *((_DWORD *)this + 8) = 0;
            goto LABEL_13;
          }
          v22 = (struct _DSA *)*((_QWORD *)this + 10);
          v23 = *(_DWORD *)v22 - 1;
          if ( v23 < 0 )
          {
LABEL_47:
            if ( DSA_InsertItem(v22, 0x7FFFFFFF, (char *)CPLModule + 8) >= 0 )
            {
              *(_OWORD *)((char *)this + 56) = *(_OWORD *)((char *)CPLModule + 8);
              *((_QWORD *)this + 9) = *((_QWORD *)CPLModule + 3);
              *((_DWORD *)this + 7) = **((_DWORD **)CPLModule + 70);
              if ( DPA_InsertPtr(*((HDPA *)this + 21), 0x7FFFFFFF, CPLModule) != -1 )
                CPL_AddModuleReference(CPLModule);
              CPL_ReleaseModuleReference(CPLModule);
              goto LABEL_12;
            }
          }
          else
          {
            while ( 1 )
            {
              v24 = DSA_GetItemPtr(*((HDSA *)this + 10), v23);
              if ( v24 )
              {
                if ( *(_QWORD *)v24 == *((_QWORD *)CPLModule + 1) && v24[2] == *((_DWORD *)CPLModule + 4) )
                  break;
              }
              if ( --v23 < 0 )
              {
                v22 = (struct _DSA *)*((_QWORD *)this + 10);
                goto LABEL_47;
              }
            }
          }
          CPL_ReleaseModuleReference(CPLModule);
          goto LABEL_11;
        }
      }
LABEL_13:
      i = *((_DWORD *)this + 6);
    }
    v21 = (const unsigned __int16 **)DSA_GetItemPtr(*((HDSA *)this + 11), i);
    if ( v21 )
    {
      CPLD_AddControlToReg(
        (CControlPanelEnum *)((char *)this + 80),
        (CControlPanelEnum *)((char *)this + 56),
        v21[1],
        *((_DWORD *)this + 8),
        &v25);
      v2 = v25;
    }
    if ( v2 )
      ItemPtr = DSA_GetItemPtr(*((HDSA *)v2 + 70), *((_DWORD *)this + 8));
    ++*((_DWORD *)this + 8);
  }
  while ( !CControlPanelEnum::_CanEnumerateApplet(this, v2, (const struct CPLITEM *)ItemPtr, a2) );
LABEL_36:
  if ( v2 )
  {
    if ( ItemPtr && !*a2 )
      IDControlCreate(
        (const unsigned __int16 *)v2 + 16,
        -*((_DWORD *)ItemPtr + 12),
        *(const unsigned __int16 **)ItemPtr,
        *((const unsigned __int16 **)ItemPtr + 1),
        0,
        a2);
    CPL_ReleaseModuleReference(v2);
  }
  return v6;
}
