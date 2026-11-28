/*
 * XREFs of ?GetBOOL@CImmersiveSettingsCache@@UEAAJW4SETTING_IDENTIFIER@@PEAH@Z @ 0x1800786E0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18007017C (-InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 */

__int64 __fastcall CImmersiveSettingsCache::GetBOOL(__int64 a1, int a2, _DWORD *a3)
{
  RTL_SRWLOCK *v3; // rbx
  unsigned int v7; // ebx
  int v8; // edi
  int v9; // edi
  int v10; // edi
  int v11; // edi
  int v12; // edi
  int v13; // eax
  int v15; // edi
  int v16; // edi
  int v17; // edi
  int v18; // edi
  RTL_SRWLOCK *v19; // [rsp+30h] [rbp+8h] BYREF

  v3 = (RTL_SRWLOCK *)(a1 + 104);
  AcquireSRWLockShared((PSRWLOCK)(a1 + 104));
  v19 = v3;
  v7 = 0;
  *a3 = 0;
  if ( a2 <= 7 )
  {
    if ( a2 == 7 )
    {
      v13 = *(unsigned __int8 *)(a1 + 123);
      goto LABEL_9;
    }
    if ( !a2 )
    {
      v13 = *(unsigned __int8 *)(a1 + 112);
      goto LABEL_9;
    }
    v15 = a2 - 1;
    if ( !v15 )
    {
      v13 = *(unsigned __int8 *)(a1 + 119);
      goto LABEL_9;
    }
    v16 = v15 - 2;
    if ( !v16 )
    {
      v13 = *(unsigned __int8 *)(a1 + 115);
      goto LABEL_9;
    }
    v17 = v16 - 1;
    if ( !v17 )
    {
      v13 = *(unsigned __int8 *)(a1 + 113);
      goto LABEL_9;
    }
    v18 = v17 - 1;
    if ( !v18 )
    {
      v13 = *(unsigned __int8 *)(a1 + 116);
      goto LABEL_9;
    }
    if ( v18 == 1 )
    {
      v13 = *(unsigned __int8 *)(a1 + 122);
      goto LABEL_9;
    }
LABEL_19:
    v7 = -2147467259;
    goto LABEL_10;
  }
  v8 = a2 - 8;
  if ( !v8 )
  {
    *a3 = *(unsigned __int8 *)(a1 + 117);
    goto LABEL_10;
  }
  v9 = v8 - 1;
  if ( !v9 )
  {
    v13 = *(unsigned __int8 *)(a1 + 118);
    goto LABEL_9;
  }
  v10 = v9 - 1;
  if ( !v10 )
  {
    v13 = *(unsigned __int8 *)(a1 + 124);
    goto LABEL_9;
  }
  v11 = v10 - 1;
  if ( !v11 )
  {
    v13 = *(unsigned __int8 *)(a1 + 120);
    goto LABEL_9;
  }
  v12 = v11 - 1;
  if ( v12 )
  {
    if ( v12 == 1 )
    {
      v13 = *(unsigned __int8 *)(a1 + 114);
      goto LABEL_9;
    }
    goto LABEL_19;
  }
  v13 = *(unsigned __int8 *)(a1 + 121);
LABEL_9:
  *a3 = v13;
LABEL_10:
  Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(&v19);
  return v7;
}
