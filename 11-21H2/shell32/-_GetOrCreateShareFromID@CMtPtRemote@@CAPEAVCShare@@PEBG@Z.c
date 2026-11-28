/*
 * XREFs of ?_GetOrCreateShareFromID@CMtPtRemote@@CAPEAVCShare@@PEBG@Z @ 0x180519FAC
 * Callers:
 *     ?_Init@CMtPtRemote@@AEAAJPEBG0H@Z @ 0x18051A14C (-_Init@CMtPtRemote@@AEAAJPEBG0H@Z.c)
 * Callees:
 *     DPA_GetPtr @ 0x180081FBC (DPA_GetPtr.c)
 *     DPA_InsertPtr @ 0x18009BCB0 (DPA_InsertPtr.c)
 *     ?Enter@CCritSecDelayInitBase@@QEAAXXZ @ 0x1800E7858 (-Enter@CCritSecDelayInitBase@@QEAAXXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180109A00 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CShare@@QEAA@XZ @ 0x1805191B0 (--0CShare@@QEAA@XZ.c)
 *     ?Release@CShare@@QEAAKXZ @ 0x180519A40 (-Release@CShare@@QEAAKXZ.c)
 */

struct CShare *__fastcall CMtPtRemote::_GetOrCreateShareFromID(PCWSTR pszSrch)
{
  _RTL_RUN_ONCE *v2; // rax
  __int64 v3; // rcx
  int *v4; // rdx
  __int64 v5; // rcx
  int v6; // esi
  int v7; // edi
  __int64 v8; // rax
  LPCWSTR *Ptr; // rax
  CShare *v10; // rbx
  CShare *v11; // rax
  PWSTR v12; // rax
  PWSTR v13; // rax
  __int64 v14; // rax
  __int64 v16; // rcx
  __int64 v17; // rax

  v2 = (_RTL_RUN_ONCE *)Global_WindowsStorage_Untyped_MountPoint(pszSrch);
  CCritSecDelayInitBase::Enter(v2 + 7);
  v4 = *(int **)(Global_WindowsStorage_Untyped_MountPoint(v3) + 232);
  if ( !v4 )
    goto LABEL_8;
  v6 = *v4;
  v7 = 0;
  if ( *v4 <= 0 )
    goto LABEL_8;
  do
  {
    v8 = Global_WindowsStorage_Untyped_MountPoint(v5);
    Ptr = (LPCWSTR *)DPA_GetPtr(*(HDPA *)(v8 + 232), (unsigned int)v7);
    v10 = (CShare *)Ptr;
    if ( Ptr )
    {
      if ( !lstrcmpiW(Ptr[20], pszSrch) )
        goto LABEL_21;
      v10 = 0LL;
    }
    ++v7;
  }
  while ( v7 < v6 );
  if ( !v10 )
  {
LABEL_8:
    v11 = (CShare *)operator new(0xC0uLL, (const struct std::nothrow_t *)&std::nothrow);
    if ( !v11 )
    {
LABEL_13:
      v10 = 0LL;
      goto LABEL_14;
    }
    v10 = CShare::CShare(v11);
    if ( v10 )
    {
      v12 = StrDupW(pszSrch);
      *((_QWORD *)v10 + 20) = v12;
      if ( v12 )
      {
        v13 = StrDupW(pszSrch);
        *((_QWORD *)v10 + 21) = v13;
        if ( v13 )
        {
          while ( 1 )
          {
            v16 = *v13;
            if ( !(_WORD)v16 )
              break;
            if ( (_WORD)v16 == 92 )
              *v13 = 35;
            ++v13;
          }
          v17 = Global_WindowsStorage_Untyped_MountPoint(v16);
          if ( DPA_InsertPtr(*(HDPA *)(v17 + 232), 0x7FFFFFFF, v10) != -1 )
          {
LABEL_21:
            _InterlockedIncrement((volatile signed __int32 *)v10 + 46);
            goto LABEL_14;
          }
        }
      }
      CShare::Release(v10);
      goto LABEL_13;
    }
  }
LABEL_14:
  v14 = Global_WindowsStorage_Untyped_MountPoint(v5);
  LeaveCriticalSection((LPCRITICAL_SECTION)(v14 + 56));
  return v10;
}
