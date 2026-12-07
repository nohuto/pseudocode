/*
 * XREFs of ?Reset@CComposition@@UEAAXXZ
 * Callers:
 *     ??1CComposition@@MEAA@XZ
 * Callees:
 *     ?NotifyHelper@CComposition@@QEAAJPEAUMIL_MESSAGE@@@Z
 *     ?ShrinkToSize@?$DynArrayImpl@$0A@@@IEAAXI@Z
 *     McTemplateU0qqx_EventWriteTransfer
 */

void __fastcall CComposition::Reset(CComposition *this, __int64 a2, __int64 a3)
{
  unsigned int v3; // ebp
  char *i; // rbx
  __int64 v6; // rdi
  int v7; // eax
  int v8; // [rsp+30h] [rbp-28h] BYREF
  __int128 v9; // [rsp+34h] [rbp-24h]
  __int64 v10; // [rsp+44h] [rbp-14h]

  v3 = 0;
  for ( i = (char *)this + 576; v3 < *((_DWORD *)this + 150); *(_QWORD *)(v6 + 8) = 0LL )
  {
    v6 = *(_QWORD *)i + 16LL * v3;
    if ( (unsigned int)(*(_DWORD *)(v6 + 4) - 1) <= 1 )
    {
      v8 = 8;
      v10 = 0LL;
      v7 = *(_DWORD *)v6;
      v9 = 0LL;
      DWORD1(v9) = v7;
      CComposition::NotifyHelper(this, (struct MIL_MESSAGE *)&v8, a3);
    }
    if ( (Microsoft_Windows_Dwm_CoreEnableBits & 2) != 0 )
    {
      McTemplateU0qqx_EventWriteTransfer(
        (__int64)this,
        a2,
        *(unsigned int *)(v6 + 4),
        *(_DWORD *)v6,
        *(_QWORD *)(v6 + 8));
    }
    *(_DWORD *)(v6 + 4) = 0;
    ++v3;
  }
  *((_DWORD *)i + 6) = 0;
  DynArrayImpl<0>::ShrinkToSize((__int64)i, 0x10u);
}
