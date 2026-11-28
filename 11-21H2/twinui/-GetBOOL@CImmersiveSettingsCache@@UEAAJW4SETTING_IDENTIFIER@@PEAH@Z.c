/*
 * XREFs of ?GetBOOL@CImmersiveSettingsCache@@UEAAJW4SETTING_IDENTIFIER@@PEAH@Z @ 0x180086D90
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180084ABC (-InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 */

__int64 __fastcall CImmersiveSettingsCache::GetBOOL(__int64 a1, int a2, _DWORD *a3)
{
  RTL_SRWLOCK *v3; // rbx
  unsigned int v7; // ebx
  int v8; // edi
  int v9; // edi
  int v10; // edi
  int v11; // eax
  int v13; // edi
  int v14; // edi
  int v15; // edi
  int v16; // edi
  int v17; // edi
  RTL_SRWLOCK *v18; // [rsp+30h] [rbp+8h] BYREF

  v3 = (RTL_SRWLOCK *)(a1 + 104);
  AcquireSRWLockShared((PSRWLOCK)(a1 + 104));
  v18 = v3;
  v7 = 0;
  *a3 = 0;
  if ( a2 <= 7 )
  {
    if ( a2 == 7 )
    {
      v11 = *(unsigned __int8 *)(a1 + 122);
      goto LABEL_6;
    }
    if ( !a2 )
    {
      v11 = *(unsigned __int8 *)(a1 + 112);
      goto LABEL_6;
    }
    v13 = a2 - 1;
    if ( !v13 )
    {
      v11 = *(unsigned __int8 *)(a1 + 119);
      goto LABEL_6;
    }
    v14 = v13 - 2;
    if ( !v14 )
    {
      v11 = *(unsigned __int8 *)(a1 + 115);
      goto LABEL_6;
    }
    v15 = v14 - 1;
    if ( !v15 )
    {
      v11 = *(unsigned __int8 *)(a1 + 113);
      goto LABEL_6;
    }
    v17 = v15 - 1;
    if ( !v17 )
    {
      v11 = *(unsigned __int8 *)(a1 + 116);
      goto LABEL_6;
    }
    if ( v17 == 1 )
    {
      v11 = *(unsigned __int8 *)(a1 + 121);
      goto LABEL_6;
    }
LABEL_28:
    v7 = -2147467259;
    goto LABEL_7;
  }
  v8 = a2 - 8;
  if ( !v8 )
  {
    *a3 = *(unsigned __int8 *)(a1 + 117);
    goto LABEL_7;
  }
  v9 = v8 - 1;
  if ( !v9 )
  {
    v11 = *(unsigned __int8 *)(a1 + 118);
    goto LABEL_6;
  }
  v10 = v9 - 1;
  if ( v10 )
  {
    v16 = v10 - 1;
    if ( !v16 )
    {
      v11 = *(unsigned __int8 *)(a1 + 120);
      goto LABEL_6;
    }
    if ( v16 == 1 )
    {
      v11 = *(unsigned __int8 *)(a1 + 114);
      goto LABEL_6;
    }
    goto LABEL_28;
  }
  v11 = *(unsigned __int8 *)(a1 + 123);
LABEL_6:
  *a3 = v11;
LABEL_7:
  Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(&v18);
  return v7;
}
