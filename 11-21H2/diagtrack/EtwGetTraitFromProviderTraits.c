/*
 * XREFs of EtwGetTraitFromProviderTraits @ 0x18011C960
 * Callers:
 *     ?RecordIdentifyingEventHeaderProperties@ETWTriggerInst@Diagnostics@Microsoft@@QEAAXAEBU_EVENT_RECORD@@AEBUCEventInformation@TdhTools@Performance@@_N@Z @ 0x180275F24 (-RecordIdentifyingEventHeaderProperties@ETWTriggerInst@Diagnostics@Microsoft@@QEAAXAEBU_EVENT_RE.c)
 * Callees:
 *     <none>
 */

void __stdcall EtwGetTraitFromProviderTraits(PVOID ProviderTraits, UCHAR TraitType, PVOID *Trait, PUSHORT Size)
{
  __int64 v4; // rax
  unsigned __int16 *v7; // rdi
  char *v8; // rbx
  size_t v9; // rax
  unsigned __int16 *v10; // rdx

  v4 = *(unsigned __int16 *)ProviderTraits;
  *Trait = 0LL;
  *Size = 0;
  v7 = (unsigned __int16 *)((char *)ProviderTraits + v4);
  if ( (unsigned int)v4 >= 3 )
  {
    v8 = (char *)ProviderTraits + 2;
    v9 = strnlen((const char *)ProviderTraits + 2, (unsigned int)(v4 - 3));
    v10 = (unsigned __int16 *)(v8 + 1);
    while ( 1 )
    {
      v10 = (unsigned __int16 *)((char *)v10 + v9);
      if ( v10 >= v7 )
        break;
      v9 = *v10;
      if ( (unsigned int)v9 < 3 )
        break;
      if ( *((_BYTE *)v10 + 2) == 1 && (unsigned __int16 *)((char *)v10 + v9) <= v7 )
      {
        *Trait = (char *)v10 + 3;
        *Size = v9 - 3;
        return;
      }
    }
  }
}
