/*
 * XREFs of ?ProcessRoundTripRequest@CComposition@@AEAA_NXZ
 * Callers:
 *     ?PostPresent@CComposition@@QEAAJ_N@Z
 * Callees:
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?NotifyHelper@CComposition@@QEAAJPEAUMIL_MESSAGE@@@Z
 *     McTemplateU0qqx_EventWriteTransfer
 */

char __fastcall CComposition::ProcessRoundTripRequest(CComposition *this, __int64 a2, __int64 a3)
{
  char v3; // r14
  unsigned int i; // esi
  __int64 v7; // rdi
  __int64 v8; // rbx
  unsigned __int64 v9; // rcx
  __int64 v10; // rax
  _QWORD *v11; // rax
  int v12; // eax
  __int64 v13; // r9
  __int64 v14; // rax
  __int64 v15; // rax
  __int64 v16; // rax
  __int64 v17; // rax
  _BYTE v18[20]; // [rsp+30h] [rbp-28h] BYREF
  __int64 v19; // [rsp+44h] [rbp-14h]

  v3 = 0;
  for ( i = 0; i < *((_DWORD *)this + 150); ++i )
  {
    v7 = *((_QWORD *)this + 72);
    v8 = 2LL * i;
    v9 = *(unsigned int *)(v7 + 16LL * i + 4);
    if ( (_DWORD)v9 )
    {
      v9 = (unsigned int)(v9 - 1);
      if ( (_DWORD)v9 )
      {
        if ( (_DWORD)v9 == 1 )
        {
          v10 = *((_QWORD *)this + 61);
          if ( !v10
            || (v11 = *(_QWORD **)(v10 + 8), v9 = *(_QWORD *)(v7 + 16LL * i + 8), v11[11] >= v9)
            || v11[7] > v9 && *(_QWORD *)((char *)v11 + 76) < v9 )
          {
            *(_DWORD *)v18 = 8;
            v19 = 0LL;
            v12 = *(_DWORD *)(v7 + 16LL * i);
            *(_OWORD *)&v18[4] = 0LL;
            *(_DWORD *)&v18[8] = v12;
            CComposition::NotifyHelper(this, (struct MIL_MESSAGE *)v18, a3);
            *(_DWORD *)(v7 + 16LL * i + 4) = 0;
            *(_QWORD *)(v7 + 16LL * i + 8) = 0LL;
            v9 = *((unsigned int *)this + 150);
            *(_OWORD *)v18 = *(_OWORD *)(v7 + 16LL * i);
            if ( i >= (unsigned int)v9 )
            {
              MilInstrumentationCheckHR_MaybeFailFast(v9, 0LL, 0, 0x80070057, 0x19Cu, 0LL);
            }
            else
            {
              v13 = *((_QWORD *)this + 72);
              a3 = i;
              if ( i < (int)v9 - 1 )
              {
                do
                {
                  a2 = (unsigned int)(a3 + 1);
                  v17 = 2LL * (unsigned int)a3;
                  a3 = (unsigned int)a2;
                  *(_OWORD *)(v13 + 8 * v17) = *(_OWORD *)(v13 + 16 * a2);
                  v9 = *((unsigned int *)this + 150);
                }
                while ( (unsigned int)a2 < (int)v9 - 1 );
              }
              *((_DWORD *)this + 150) = v9 - 1;
            }
            if ( i )
            {
              --i;
            }
            goto LABEL_20;
          }
        }
      }
      else
      {
        *(_DWORD *)(v7 + 16LL * i + 4) = 2;
        v14 = *((_QWORD *)this + 61);
        if ( v14 )
        {
          v15 = *(_QWORD *)(v14 + 8);
          if ( *((_DWORD *)this + 118) == 1 )
          {
            v16 = *(_QWORD *)(v15 + 88);
          }
          else
          {
            v16 = *(_QWORD *)(v15 + 76);
          }
          *(_QWORD *)(v7 + 16LL * i + 8) = v16 + 1;
        }
      }
    }
    *(_OWORD *)v18 = *(_OWORD *)(v7 + 16LL * i);
LABEL_20:
    if ( (Microsoft_Windows_Dwm_CoreEnableBits & 2) != 0 )
    {
      McTemplateU0qqx_EventWriteTransfer(v9, a2, *(unsigned int *)&v18[4], *(int *)v18, v18[8]);
    }
    v3 |= *(_DWORD *)(v7 + 8 * v8 + 4) == 2;
  }
  return v3;
}
