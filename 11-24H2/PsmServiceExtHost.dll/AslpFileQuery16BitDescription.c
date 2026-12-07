/*
 * XREFs of AslpFileQuery16BitDescription
 * Callers:
 *     AslpFileGet16BitDescription
 * Callees:
 *     AslLogCallPrintf
 *     Feature_Servicing_MSRC131691__private_IsEnabledDeviceUsageNoInline
 *     memcpy_0
 */

__int64 __fastcall AslpFileQuery16BitDescription(_BYTE *a1, __int64 a2)
{
  unsigned int v4; // ebx
  __int64 v5; // rsi
  __int64 v6; // r8
  __int64 v7; // r13
  int IsEnabledDeviceUsageNoInline; // eax
  unsigned __int64 v9; // rdx
  unsigned __int64 v10; // rcx
  __int64 v11; // rcx
  unsigned __int8 *v12; // rsi
  size_t v13; // r14
  int v14; // eax
  size_t v15; // rdx

  v4 = 0;
  *a1 = 0;
  if ( *(_DWORD *)(a2 + 56) == 5 )
  {
    v5 = *(_QWORD *)(a2 + 32);
    if ( (unsigned int)Feature_Servicing_MSRC131691__private_IsEnabledDeviceUsageNoInline() && *(int *)(v5 + 60) <= 0 )
    {
      v6 = 4533LL;
LABEL_25:
      v4 = -1073741701;
      AslLogCallPrintf(1LL, (__int64)"AslpFileQuery16BitDescription", v6, (__int64)"File mapping invalid");
      return v4;
    }
    v7 = *(_QWORD *)(a2 + 32) + *(int *)(v5 + 60);
    IsEnabledDeviceUsageNoInline = Feature_Servicing_MSRC131691__private_IsEnabledDeviceUsageNoInline();
    v9 = *(_QWORD *)(a2 + 24);
    v10 = *(int *)(v5 + 60) + 64LL;
    if ( IsEnabledDeviceUsageNoInline )
    {
      if ( v9 < v10
        || *(_QWORD *)(a2 + 40) < v10
        || (v11 = *(int *)(v7 + 44), v9 < v11 + 1)
        || *(_QWORD *)(a2 + 40) < (unsigned __int64)(v11 + 1) )
      {
        v6 = 4546LL;
        goto LABEL_25;
      }
    }
    else if ( v9 < v10 || (v11 = *(int *)(v7 + 44), v9 < v11 + 1) )
    {
      v6 = 4554LL;
      goto LABEL_25;
    }
    v12 = (unsigned __int8 *)(*(_QWORD *)(a2 + 32) + (int)v11);
    v13 = *v12;
    if ( !*v12 || (unsigned int)(v13 + 1) > 0x100 )
    {
      v6 = 4564LL;
      goto LABEL_25;
    }
    v14 = Feature_Servicing_MSRC131691__private_IsEnabledDeviceUsageNoInline();
    v15 = v13 + *(int *)(v7 + 44) + 1LL;
    if ( v14 )
    {
      if ( *(_QWORD *)(a2 + 24) < v15 || *(_QWORD *)(a2 + 40) < v15 )
      {
        v6 = 4572LL;
        goto LABEL_25;
      }
    }
    else if ( *(_QWORD *)(a2 + 24) < v15 )
    {
      v6 = 4579LL;
      goto LABEL_25;
    }
    memcpy_0(a1, v12 + 1, v13);
    a1[v13] = 0;
    return v4;
  }
  return (unsigned int)-1073741637;
}
