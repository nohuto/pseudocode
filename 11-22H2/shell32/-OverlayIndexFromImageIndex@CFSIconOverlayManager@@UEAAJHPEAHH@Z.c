/*
 * XREFs of ?OverlayIndexFromImageIndex@CFSIconOverlayManager@@UEAAJHPEAHH@Z @ 0x1801AB150
 * Callers:
 *     <none>
 * Callees:
 *     ?EnableExternalOverlayIdentifiers@@YAXXZ @ 0x18004D624 (-EnableExternalOverlayIdentifiers@@YAXXZ.c)
 *     IsEqualGUID @ 0x18007D000 (IsEqualGUID.c)
 *     DSA_GetItemPtr @ 0x180097AB0 (DSA_GetItemPtr.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     memset_0 @ 0x1800F02D8 (memset_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?AppendItem@?$CDSA_Base@UFSIconOverlay@@@@QEAAJPEBUFSIconOverlay@@PEAH@Z @ 0x180326F7C (-AppendItem@-$CDSA_Base@UFSIconOverlay@@@@QEAAJPEBUFSIconOverlay@@PEAH@Z.c)
 */

__int64 __fastcall CFSIconOverlayManager::OverlayIndexFromImageIndex(
        CFSIconOverlayManager *this,
        unsigned int a2,
        unsigned int *a3,
        int a4)
{
  int *v4; // r10
  int v5; // esi
  __int64 v6; // rax
  int v10; // ebp
  unsigned int *v11; // rax
  unsigned int v12; // edi
  unsigned int v13; // ebx
  char *ItemPtr; // rax
  int v15; // ecx
  __int64 v16; // r8
  __int64 v17; // rdx
  __int64 v18; // rcx
  _DWORD *v19; // rdi
  unsigned int v20; // esi
  __int64 v21; // rbx
  __int64 v22; // rax
  _BYTE v25[560]; // [rsp+30h] [rbp-278h] BYREF

  *a3 = -1;
  v4 = &dword_180824A24;
  v5 = 0;
  v6 = 0LL;
  v10 = -2147467259;
  do
  {
    if ( *v4 == a2 )
    {
      v10 = 0;
      *a3 = *((_DWORD *)&unk_180824A28 + 4 * v6);
      return (unsigned int)v10;
    }
    v6 = (unsigned int)(v6 + 1);
    v4 += 4;
  }
  while ( (unsigned int)v6 < 4 );
  if ( g_fOverlaysEnabled )
  {
    EnableExternalOverlayIdentifiers();
    AcquireSRWLockExclusive((PSRWLOCK)this + 3);
    v11 = (unsigned int *)*((_QWORD *)this + 2);
    if ( v11 )
    {
      v12 = *v11;
      v13 = *v11;
      if ( *v11 )
      {
        while ( 1 )
        {
          ItemPtr = (char *)DSA_GetItemPtr(*((HDSA *)this + 2), v5);
          v15 = *((_DWORD *)ItemPtr + 7);
          if ( v15 == a2 )
            break;
          if ( v13 == v12
            && (unsigned int)(*((_DWORD *)ItemPtr + 8) + 1) <= 1
            && (unsigned int)(v15 + 1) <= 1
            && IsEqualGUID((const GUID *)(ItemPtr + 8), &GUID_NULL)
            && !*(_QWORD *)v16
            && !*(_WORD *)(v16 + 40) )
          {
            v13 = v5;
          }
          if ( ++v5 >= v12 )
            goto LABEL_16;
        }
        v10 = 0;
        *a3 = *((_DWORD *)ItemPtr + 8);
      }
      else
      {
LABEL_16:
        if ( a4 && v13 < 0xB )
        {
          if ( v13 == v12 )
          {
            memset_0(v25, 0, sizeof(v25));
            CDSA_Base<FSIconOverlay>::AppendItem((char *)this + 16, v25);
          }
          v19 = DSA_GetItemPtr(*((HDSA *)this + 2), v13);
          if ( v19 )
          {
            v20 = v13 + 5;
            v21 = 0LL;
            while ( 1 )
            {
              v22 = Global_WindowsStorage_Untyped_rgshil(v18, v17);
              v10 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))(**(_QWORD **)(v21 + v22) + 40LL))(
                      *(_QWORD *)(v21 + v22),
                      a2,
                      v20);
              if ( v10 < 0 )
                break;
              v21 += 8LL;
              if ( v21 >= 48 )
              {
                v19[7] = a2;
                v19[8] = v20;
                *a3 = v20;
                break;
              }
            }
          }
        }
      }
    }
    ReleaseSRWLockExclusive((PSRWLOCK)this + 3);
  }
  return (unsigned int)v10;
}
